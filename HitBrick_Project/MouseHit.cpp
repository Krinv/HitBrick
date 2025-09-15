#include<easyx.h>
#include<graphics.h>
#include"UI.h"


//区域
//主界面区域
extern RECT title;
extern RECT GameStart;
extern RECT Setting;
extern RECT More;
//设置区域
extern RECT Mode;
extern RECT Normal;
extern RECT Advanced;

extern RECT Customization;
//More区域
extern RECT Introduction;
extern RECT Producer;
extern RECT textIntrodution;
extern RECT textProducer;
//其他区域:返回
extern RECT Bottom;


//个性化相关区域
extern RECT ballstyle;
extern RECT boardstyle;
extern RECT w1;
extern RECT g1;
extern RECT y1;

extern RECT w2;
extern RECT g2;
extern RECT y2;

//外部变量
extern char mode;
extern char page;
extern char color;

extern char ballColor;
extern char boardColor;

//游戏相关区域
extern RECT textWin;
extern RECT Bottom2;
extern RECT Bottom1;

//第一次鼠标点击
void ifMouseHit(char pageHOME, char pageSETTING, char pageMORE, char pageMODE, char pageINTRODUCTION, char pagePRODUCER,char pageCUSTOM)
{
	bool done = false;
	while (!done)
	{
		if (MouseHit())
		{
			MOUSEMSG msg = GetMouseMsg();
			if (msg.uMsg == WM_LBUTTONDOWN)
			{
				//主菜单
				if (page == pageHOME)
				{
					if (msg.x >= More.left && msg.x <= More.right && msg.y >= More.top && msg.y <= More.bottom)
					{
						initMoreMenu(Introduction,Producer,Bottom);
						page = pageMORE;
						continue;
					}
					else if (msg.x >= Setting.left && msg.x <= Setting.right && msg.y >= Setting.top && msg.y <= Setting.bottom)
					{
						initSettingMenu(Mode, Customization, Bottom);
						page = pageSETTING;
						continue;
					}
					else if (msg.x >= GameStart.left && msg.x <= GameStart.right && msg.y >= GameStart.top && msg.y <= GameStart.bottom)
					{
						break;
					}
				}
				//设置菜单
				else if (page == pageSETTING)
				{
					//选择模式
					if (msg.x >= Mode.left && msg.x <= Mode.right && msg.y >= Mode.top && msg.y <= Mode.bottom)
					{
						initMode(Normal, Advanced, Bottom);
						page = pageMODE;
						continue;
					}
					//返回主界面
					else if (msg.x >= Bottom.left && msg.x <= Bottom.right && msg.y >= Bottom.top && msg.y <= Bottom.bottom)
					{
						retStartText(title, GameStart, Setting, More);
						page = pageHOME;
						continue;
					}
					else if (msg.x >= Customization.left && msg.x <= Customization.right && msg.y >= Customization.top && msg.y <= Customization.bottom)
					{
						initCust(&ballColor,&boardColor);
						page = pageCUSTOM;
						continue;
					}
				}
				//更多菜单
				else if (page == pageMORE)
				{
					if (msg.x >= Introduction.left && msg.x <= Introduction.right && msg.y >= Introduction.top && msg.y <= Introduction.bottom)
					{
						initIntroduction(textIntrodution,Bottom);
						page = pageINTRODUCTION;
						continue;
					}
					else if(msg.x >= Producer.left && msg.x <= Producer.right && msg.y >= Producer.top && msg.y <= Producer.bottom)
					{
						initProducer(textProducer,Bottom);
						page = pagePRODUCER;
						continue;
					}
					else if (msg.x >= Bottom.left && msg.x <= Bottom.right && msg.y >= Bottom.top && msg.y <= Bottom.bottom)
					{
						retStartText(title, GameStart, Setting,More);
						page = pageHOME;
						continue;
					}
				}
				//设置-模式
				else if (page == pageMODE)
				{
					//返回设置
					if (msg.x >= Bottom.left && msg.x <= Bottom.right && msg.y >= Bottom.top && msg.y <= Bottom.bottom)
					{
						initSettingMenu(Introduction, Producer, Bottom);
						page = pageSETTING;
						continue;
					}
					//普通
					else if (msg.x >= Normal.left && msg.x <= Normal.right && msg.y >= Normal.top && msg.y <= Normal.bottom)
					{
						//普通模式设置成功
						cleardevice();
						settextstyle(60, 30, _T("SimHei"));
						drawtext(_T("游戏模式更改为普通！"),&textIntrodution, DT_CENTER);
						mode = 'n';
						Sleep(1000);
						initMode(Normal, Advanced, Bottom);
						page = pageMODE;
						continue;
					}
					//进阶
					else if (msg.x >= Advanced.left && msg.x <= Advanced.right && msg.y >= Advanced.top && msg.y <= Advanced.bottom)
					{
						//进阶模式设置成功
						cleardevice();
						settextstyle(60, 30, _T("SimHei"));
						drawtext(_T("游戏模式更改为进阶！"), &textIntrodution, DT_CENTER);
						mode = 'a';
						Sleep(1000);
						initMode(Normal, Advanced, Bottom);
						page = pageMODE;
						continue;
					}
				}
				//设置-个性化
				else if (page = pageCUSTOM)
				{
					//返回设置菜单
					if (msg.x >= Bottom.left && msg.x <= Bottom.right && msg.y >= Bottom.top && msg.y <= Bottom.bottom)
					{
						initSettingMenu(Introduction, Producer, Bottom);
						page = pageSETTING;
						continue;
					}
					//球颜色设置
					else if (msg.x >= w1.left && msg.x <= w1.right && msg.y >= w1.top && msg.y <= w1.bottom)
					{
						ballColor = 'w';
						initCust(&ballColor, &boardColor);
						continue;
					}
					else if (msg.x >= y1.left && msg.x <= y1.right && msg.y >= y1.top && msg.y <= y1.bottom)
					{
						ballColor = 'y';
						initCust(&ballColor, &boardColor);
						continue;
					}
					else if (msg.x >= g1.left && msg.x <= g1.right && msg.y >= g1.top && msg.y <= g1.bottom)
					{
						ballColor = 'g';
						initCust(&ballColor, &boardColor);
						continue;
					}
					//板颜色设置
					else if (msg.x >= w2.left && msg.x <= w2.right && msg.y >= w2.top && msg.y <= w2.bottom)
					{
						boardColor = 'w';
						initCust(&ballColor, &boardColor);
						continue;
					}
					else if (msg.x >= y2.left && msg.x <= y2.right && msg.y >= y2.top && msg.y <= y2.bottom)
					{
						boardColor = 'y';
						initCust(&ballColor, &boardColor);
						continue;
					}
					else if (msg.x >= g2.left && msg.x <= g2.right && msg.y >= g2.top && msg.y <= g2.bottom)
					{
						boardColor = 'g';
						initCust(&ballColor, &boardColor);
						continue;
					}

				}
				//更多-游戏介绍
				else if (page == pageINTRODUCTION)
				{
					if (msg.x >= Bottom.left && msg.x <= Bottom.right && msg.y >= Bottom.top && msg.y <= Bottom.bottom)
					{
						initMode(Normal, Advanced, Bottom);
						page = pageMORE;
						continue;
					}
				}
				//更多-制作相关
				else if (page == pagePRODUCER)
				{
					if (msg.x >= Bottom.left && msg.x <= Bottom.right && msg.y >= Bottom.top && msg.y <= Bottom.bottom)
					{
						initMoreMenu(Introduction, Producer, Bottom);
						page = pageMORE;
						continue;
					}
				}
			}
		}
	}
}