#pragma once
#include<easyx.h>

//页面
#define pageHOME 'h'
#define pageSETTING 's' 
#define pageMORE 'm' 
#define pageMODE 'o' 
#define pageINTRODUCTION 'i' 
#define pagePRODUCER 'p' 
#define pageCUSTOM 'c'

//区域
//主界面区域
extern RECT title = { 0,0,1000,500 };
extern RECT GameStart = { 0,500,1000,600 };
extern RECT Setting = { 0,600,1000,700 };
extern RECT More = { 0,700,1000,800 };
//设置区域
extern RECT Mode = { 0,400,1000,500 };
extern RECT Normal = { 0,400,1000,500 };
extern RECT Advanced = { 0,300,1000,400 };

extern RECT Customization = { 0,300,1000,400 };
//More区域
extern RECT Introduction = { 0,400,1000,500 };
extern RECT Producer = { 0,300,1000,400 };
extern RECT textIntrodution = { 0,300,1000,500 };
extern RECT textProducer = { 0,300,1000,500 };
//其他区域:返回
extern RECT Bottom = { 0,700,1000,800 };

//个性化相关区域
extern RECT ballstyle = { 100,100,300,200 };
extern RECT boardstyle = { 700,100,900,200 };
extern RECT w1 = { 100,300,500,400 };
extern RECT g1 = { 100,400,500,500 };
extern RECT y1 = { 100,500,500,600 };

extern RECT w2 = { 600,300,800,400 };
extern RECT g2 = { 600,400,800,500 };
extern RECT y2 = { 600,500,800,600 };

//游戏相关区域
extern RECT textWin = { 0,300,1000,500 };
extern RECT Bottom2 = { 0,700,1000,800 };
extern RECT Bottom1 = { 0,600,1000,700 };