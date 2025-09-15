#pragma once
#include<easyx.h>
struct Ball* createBall(int x, int y, int dx, int dy, int r, COLORREF color);
void drawBall(struct Ball* pBall);
int moveBall(struct Ball* pBall, struct Board* pBoard,int *pcount);
struct Board* createBoard(int x, int y, int speed, COLORREF color, int width, int height);
void drawBoard(struct Board* pBoard);
void keydown(struct Board* pBoard);
void moveBoard(struct Board* pBoard);
int hitBoard(struct Ball* pBall, struct Board* pBoard);
int hitBricks(struct Ball* pBall,int *pcount,int *ppoint);
void initMap(int map[][8], int row, int cols);
void drawMap(int map[][8], int row, int cols);
int lose(struct Ball* pBall);