#include<stdio.h>
#include "game.h"

void game()
{
    srand((unsigned int)time(NULL));

    char mine[ROWS][COLS] = {0};
    char show[ROWS][COLS] = {0};

    // 初始化棋盘
    InitBoard(mine, ROWS, COLS, '0');
    InitBoard(show, ROWS, COLS, '*');

    // 打印棋盘
    // Displayboard(show, ROW, COL);
    // Displayboard(mine, ROW, COL);

    // 布置雷
    SetMine(mine, ROW, COL);

    Displayboard(mine, ROW, COL);

    //
    FindMine(mine, show, ROW, COL);


}


int main()
{

// 使用两个二维数组实现
// 数组扩大一圈
// 
    game();




    return 0;
}