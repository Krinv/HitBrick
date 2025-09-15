//系统头文件
#include<easyx.h>
#include<graphics.h>
#include<stdlib.h>
#include<conio.h>
#include<time.h>

//自定义头文件
#include"UI.h"
#include"MouseHit.h"
#include"Page&Area.h"
#include"Game.h"

//当前页面
char page='h';
//当前模式
extern char mode = 'n';
//当前颜色
extern char boardColor = 'w';
extern char ballColor = 'y';
//当前分数
int point = 0;

//砖块数组
int map[5][8];
int count;

//颜色匹配函数
COLORREF colorMatch(char color)
{
	switch (color)
	{
	case 'w':
		return WHITE;
		break;
	case 'y':
		return YELLOW;
		break;
	case 'g':
		return GREEN;
		break;
	}
}

//难度匹配函数
int modeMatch(char mode)
{
	if (mode == 'n')
		return 5;
	else
		return 10;
}

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PSTR pCmdLine, int nCmdShow)
{
	
ui://菜单标签
	//主界面初始化
	initStartText(title,GameStart,Setting,More);

	page = 'h';
	count = 40;

	//鼠标点击
	ifMouseHit(pageHOME,pageSETTING,pageMORE,pageMODE,pageHOME,pagePRODUCER,pageCUSTOM);

	srand((unsigned int)time(0));
	
	//初始化地图
	initMap(map, 5, 8);

	//结构引入
	struct Ball* pBall = createBall(400, 600, modeMatch(mode), -modeMatch(mode), 15, colorMatch(ballColor));
	struct Board* pBoard = createBoard(300, 800 - 25, 10, colorMatch(boardColor), 200, 25);

	//绘制
	drawMap(map, 5, 8);
	drawBall(pBall);

	//开启批量绘图
	//游戏开始
	BeginBatchDraw();
	RECT temp = { 800,0,820,800 };
	RECT grade1 = { 820,300,1000,400 };
	RECT point1 = { 820,400,1000,600 };
	
	//球位置更新
	while (1)
	{
		cleardevice();
		drawMap(map, 5, 8);
		drawBall(pBall);
		moveBall(pBall, pBoard,&count);

		//结束状态判断
		if (count <= 0)
		{
			initWin();
			point = 0;
			break;
		}
		else if (lose(pBall))
		{
			initLose();
			point = 0;
			break;
		}

		drawBoard(pBoard);
		moveBoard(pBoard);
		setbkcolor(RED);

		TCHAR str[50];
		_stprintf_s(str, _T("%d"), point);


		setfillcolor(BLACK);
		solidrectangle(temp.left, temp.top, temp.right, temp.bottom);
		settextstyle(50, 35, _T("黑体"));
		settextcolor(BLACK);
		drawtext(str, &point1, DT_CENTER);
		drawtext(_T("GRADE"), &grade1, DT_CENTER);
		setfillcolor(RED);
		settextcolor(RED);

		FlushBatchDraw();
		Sleep(10);
	}
	//停止批量绘图
	//游戏结束
	EndBatchDraw();
	
	//返回主界面
	Sleep(3000);
	goto ui;
	return 0;
}

