#pragma once
#include<easyx.h>
void initStartText(RECT title, RECT GameStart, RECT Setting, RECT More);
void retStartText(RECT title, RECT GameStart, RECT Setting, RECT More);
void initMoreMenu(RECT Introduction, RECT Producer, RECT Bottom);
void initSettingMenu(RECT Mode, RECT Customization, RECT Bottom);
void initMode(RECT Mode, RECT Customization, RECT Bottom);
void initIntroduction(RECT textIntroduction,RECT Bottom);
void initProducer(RECT textProducer,RECT Bottom);
void initCust(char *pballColor,char *pboardColor);
void initWin();
void initLose();