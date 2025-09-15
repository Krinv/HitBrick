//头
#include<easyx.h>
#include<graphics.h>

//个性化相关区域
extern RECT ballstyle;
extern RECT boardstyle;
extern RECT w1;
extern RECT g1;
extern RECT y1;

extern RECT w2;
extern RECT g2;
extern RECT y2;
//游戏相关区域
extern RECT textWin;
extern RECT Bottom2;
extern RECT Bottom1;

//主界面UI
void initStartText(RECT title, RECT GameStart,RECT Setting,RECT More)
{
	//设置画布
	initgraph(1000, 800);

	//设置文本样式
	settextstyle(150, 50, _T("Arial Black"));
	settextcolor(RED);

	//设置背景颜色
	setbkcolor(WHITE);
	cleardevice();

	//绘制文本
	drawtext(_T("BRICKS BEATER!"), &title, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
	settextstyle(60, 30, _T("黑体"));
	drawtext(_T("开始游戏"), &GameStart, DT_CENTER);
	drawtext(_T("设置"), &Setting, DT_CENTER);
	drawtext(_T("更多"), &More, DT_CENTER);
}

//返回主菜单UI
void retStartText(RECT title, RECT GameStart, RECT Setting, RECT More)
{

	//设置文本样式
	settextstyle(150, 50, _T("Arial Black"));
	settextcolor(RED);

	//设置背景颜色
	setbkcolor(WHITE);
	cleardevice();

	//绘制文本
	drawtext(_T("BRICKS BEATER!"), &title, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
	settextstyle(60, 30, _T("黑体"));
	drawtext(_T("开始游戏"), &GameStart, DT_CENTER);
	drawtext(_T("设置"), &Setting, DT_CENTER);
	drawtext(_T("更多"), &More, DT_CENTER);
}

void initMoreMenu(RECT Introduction,RECT Producer,RECT Bottom)
{
	cleardevice();
	settextstyle(60, 30, _T("SimHei"));

	drawtext(_T("游戏介绍"), &Introduction, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
	drawtext(_T("制作相关"), &Producer, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
	drawtext(_T("返回"), &Bottom, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
}

void initSettingMenu(RECT Mode,RECT Customization,RECT Bottom)
{
	cleardevice();
	settextstyle(60, 30, _T("SimHei"));

	drawtext(_T("模式"), &Mode, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
	drawtext(_T("个性化"), &Customization, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
	drawtext(_T("返回"), &Bottom, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
}

void initMode(RECT Normal, RECT Advanced, RECT Bottom)
{
	cleardevice();
	settextstyle(60, 30, _T("SimHei"));

	drawtext(_T("普通"), &Normal, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
	drawtext(_T("进阶"), &Advanced, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
	drawtext(_T("返回"), &Bottom, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
}

void initIntroduction(RECT textIntroduction,RECT Bottom)
{
	cleardevice();
	settextstyle(50, 22, _T("SimHei"));

	drawtext(_T("游戏介绍：通过←和→键控制木板移动击球反击，\n达到清除屏幕中砖块的效果。\n小心不要让小球掉下哦！"), &textIntroduction, DT_CENTER);
	settextstyle(60, 30, _T("SimHei"));
	drawtext(_T("返回"), &Bottom, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
}

void initProducer(RECT textProducer,RECT Bottom)
{
	cleardevice();
	settextstyle(50, 25, _T("SimHei"));

	drawtext(_T("制作人：李凯荣\n班级：22人工智能1\n学号：22211360121"), &textProducer, DT_CENTER);
	settextstyle(60, 30, _T("SimHei"));
	drawtext(_T("返回"), &Bottom, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
}

void initCust(char *pballColor,char *pboardColor)
{
	cleardevice();
	
	settextstyle(40, 20, _T("SimHei"));

	drawtext(_T("球样式"), &ballstyle, DT_CENTER);
	drawtext(_T("板样式"), &boardstyle, DT_CENTER);

	

	//球当前颜色选项
	if (*pballColor == 'w')
	{
		clearrectangle(100, 300, 500, 600);
		settextcolor(BLACK);
		drawtext(_T("白"), &w1, DT_CENTER);
		settextcolor(RED);
		drawtext(_T("绿"), &g1, DT_CENTER);
		drawtext(_T("黄"), &y1, DT_CENTER);
	}
	else if (*pballColor == 'g')
	{
		clearrectangle(100, 300, 500, 600);
		drawtext(_T("白"), &w1, DT_CENTER);
		settextcolor(BLACK);
		drawtext(_T("绿"), &g1, DT_CENTER);
		settextcolor(RED);
		drawtext(_T("黄"), &y1, DT_CENTER);
	}
	else if (*pballColor == 'y')
	{
		clearrectangle(100, 300, 500, 600);
		drawtext(_T("白"), &w1, DT_CENTER);
		drawtext(_T("绿"), &g1, DT_CENTER);
		settextcolor(BLACK);
		drawtext(_T("黄"), &y1, DT_CENTER);
		settextcolor(RED);
	}


	//板子当前颜色选项
	if (*pboardColor =='w')
	{
		clearrectangle(600, 300, 800, 600);
		settextcolor(BLACK);
		drawtext(_T("白"), &w2, DT_CENTER);
		settextcolor(RED);
		drawtext(_T("绿"), &g2, DT_CENTER);
		drawtext(_T("黄"), &y2, DT_CENTER);
	}
	else if (*pboardColor == 'g')
	{
		clearrectangle(600, 300, 800, 600);
		drawtext(_T("白"), &w2, DT_CENTER);
		settextcolor(BLACK);
		drawtext(_T("绿"), &g2, DT_CENTER);
		settextcolor(RED);
		drawtext(_T("黄"), &y2, DT_CENTER);
	}
	else if (*pboardColor == 'y')
	{
		clearrectangle(600, 300, 800, 600);
		drawtext(_T("白"), &w2, DT_CENTER);
		drawtext(_T("绿"), &g2, DT_CENTER);
		settextcolor(BLACK);
		drawtext(_T("黄"), &y2, DT_CENTER);
		settextcolor(RED);
	}

	settextstyle(60, 30, _T("SimHei"));
	RECT Bottom = { 0,700,1000,800 };
	drawtext(_T("返回"), &Bottom, DT_CENTER | DT_VCENTER | DT_SINGLELINE);

}

void initWin()
{
	setbkcolor(WHITE);
	cleardevice();

	settextstyle(60, 30, _T("SimHei"));
	drawtext(_T("恭 喜 你！获 胜！！"), &textWin, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
	settextstyle(50, 25, _T("SimHei"));
	drawtext(_T("即将重新开始..."), &Bottom1, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
	
}

void initLose()
{
	setbkcolor(WHITE);
	cleardevice();

	settextstyle(60, 30, _T("SimHei"));
	drawtext(_T("很 遗 憾！失 败！！"), &textWin, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
	settextstyle(50, 25, _T("SimHei"));
	drawtext(_T("即将重新开始..."), &Bottom1, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
}
