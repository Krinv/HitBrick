#include<time.h>
#include<easyx.h>
#include<stdlib.h>
#include<conio.h>

int hitBoard(struct Ball* pBall, struct Board* pBoard);
int hitBricks(struct Ball* pBall, int* pcount, int* ppoint);

extern int map[5][8];
extern int count;
extern int point;
//地图相关
//初始化地图
void initMap(int map[][8], int row, int cols)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			//产生1-3的随机数
			map[i][j] = rand() % 3 + 1;
		}
	}
}
//画地图
void drawMap(int map[][8], int row, int cols)
{
	setlinecolor(BLACK);

	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			int x = 100 * j;
			int y = 25 * i;

			switch (map[i][j])
			{
			case 0:
				break;
			case 1:
				setfillcolor(GREEN);
				fillrectangle(x, y, x + 100, y + 25);
				break;
			case 2:
				setfillcolor(YELLOW);
				fillrectangle(x, y, x + 100, y + 25);
				break;
			case 3:
				setfillcolor(BLUE);
				fillrectangle(x, y, x + 100, y + 25);
				break;
			}

		}
	}
}

//球相关
//球结构
struct Ball
{
	int x;
	int y;
	int dx;
	int dy;
	int r;
	COLORREF color;
};
//初始化球
struct Ball* createBall(int x,int y,int dx,int dy,int r,COLORREF color)
{
	struct Ball* ball = (struct Ball*)malloc(sizeof(struct Ball));
	ball->x = x;
	ball->y = y;
	ball->dx = dx;
	ball->dy = dy;
	ball->r = r;
	ball->color = color;

	return ball;
};
//画球
void drawBall(struct Ball* pBall)
{
	setlinecolor(BLACK);
	setfillcolor(pBall->color);
	fillcircle(pBall->x, pBall->y, pBall->r);
}
//球移动
int moveBall(struct Ball* pBall,struct Board*pBoard,int *pcount)
{
	//球反弹
	if (pBall->x - pBall->r <= 0 || pBall->x + pBall->r >= 800)
	{
		pBall->dx = -pBall->dx;
	}
	else if (pBall->y - pBall->r <= 0||hitBoard(pBall,pBoard)||hitBricks(pBall,&count,&point))
	{
		pBall->dy = -pBall->dy;
	}

	//球移动
	pBall->x += pBall->dx;
	pBall->y += pBall->dy;

	return 0;
}

//木板相关
//木板结构
struct Board
{
	int x;
	int y;
	int speed;
	COLORREF color;
	int width;
	int height;
};
//初始化木板
struct Board* createBoard(int x, int y, int speed, COLORREF color, int width, int height)
{
	struct Board* pBoard = (struct Board*)malloc(sizeof(struct Board));
	pBoard->x = x;
	pBoard->y = y;
	pBoard->speed = speed;
	pBoard->color = color;
	pBoard->width = width;
	pBoard->height = height;

	return pBoard;
}
//画木板
void drawBoard(struct Board* pBoard)
{
	setfillcolor(pBoard->color);
	fillrectangle(pBoard->x, pBoard->y, pBoard->x + pBoard->width, pBoard->y + pBoard->height);
}
//木板移动
void keydown(struct Board* pBoard)
{
	char userkey = _getch(); //控制台输入函数
	switch (userkey)
	{
	case 75:
	case 'a':
	case 'A':
		pBoard->x -= pBoard->speed;
		if (pBoard->x < 0)
		{
			pBoard->x = 0;
		}
		break;
	case 77:
	case 'd':
	case 'D':
		pBoard->x += pBoard->speed;
		if (pBoard->x +pBoard->width> 800)
		{
			pBoard->x  = 800-pBoard->width;
		}
		break;
	}
}

//木板移动GUI实现
void moveBoard(struct Board* pBoard)
{
	if (GetAsyncKeyState(VK_LEFT) & 0x8000 || GetAsyncKeyState('A') & 0x8000)
	{
		pBoard->x -= pBoard->speed;
		if (pBoard->x < 0)
		{
			pBoard->x = 0;
		}
	}

	else if (GetAsyncKeyState(VK_RIGHT) & 0x8000 || GetAsyncKeyState('D') & 0x8000)
	{
		pBoard->x += pBoard->speed;
		if (pBoard->x + pBoard->width > 800)
		{
			pBoard->x = 800 - pBoard->width;
		}
	}
}

//板球碰撞相关
int hitBoard(struct Ball* pBall, struct Board* pBoard) 
{
	if (pBall->y + pBall->r==pBoard->y) 
	{
		if (pBall->x >= pBoard->x && pBoard->x + pBoard->width>=pBall->x)
		{
			return 1;
		}
	}
	return 0;
}

//消除砖块
int hitBricks(struct Ball* pBall,int *pcount,int *ppoint)
{
	int ballRow = (pBall->y - pBall->r) / 25;
	int ballCols = pBall->x / 100;

	if (ballRow < 5 && ballCols < 8 && map[ballRow][ballCols] != 0)
	{
		map[ballRow][ballCols] = 0;
		*pcount-=1;

		*ppoint = 40-*pcount;

		return 1;
	}
	return 0;
}

//游戏结束：
//1. 砖块全部被消除：游戏胜利
//2. 小球掉到底下：游戏失败
int lose(struct Ball* pBall)
{
	if (pBall->y + pBall->r >= 800)
		return 1;
	else
		return 0;
}