#include "game.h"

void InitBoard(char board[ROWS][COLS],int rows, int cols, char set)
{
    int i = 0;
    for(i = 0; i < rows; i++)
    {
        int j = 0;
        for(j = 0; j < cols; j++)
        {
            board[i][j] = set;
        }
    }
}

void Displayboard(char board[ROWS][COLS], int row, int col)
{

    printf("-----------扫雷-----------\n");
    int i = 0;
    for(int i = 0; i <= col; i++)
    {
        printf("%d ", i);
    }
    printf("\n");

    for(i = 1; i <= row; i++)
    {
        printf("%d ",i);
        int j = 0;
        for(j = 1; j <= col; j++)
        {
            printf("%c ",  board[i][j]);
        }

        printf("\n");
    }

    printf("\n");

}

// 布置雷，是在棋盘随机布置的
// x 
// y
void SetMine(char mine[ROWS][COLS], int row, int col)
{

    int count = ESAY_COUNT;
    int x = 0;
    int y = 0;
    while(count)
    {
        x = rand() % row + 1;
        y = rand() % col + 1;
        
        if(mine[x][y] != '1')
        {
            mine[x][y] = '1';
            count--;
        }
    }
}


int get_mine_count(char mine[ROWS][COLS], int row, int col)
{
    // 字符相减得到数组

    int x = row - 1;
    int y = col - 1;
    int count = 0;
    for(x; x <= x + 2; x++)
    {
        for(y; y <= y + 2; y++)
        {
            count += mine[x][y] - '0';
        }
    }
    return count;
}



void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col)
{

    // 输入坐标
    // 判断坐标越界和位置是不是雷，就寄了
    // 不是雷，通过周围的雷，并且显示出来

    int x = 0;
    int y = 0;
    while(1)
    {   
        printf("请输入要排查的坐标：");
        scanf("%d %d", &x, &y);
        if(x>=1 && x <= row && y>=1 && y <= col)
        {
            // 是类
            if(mine[x][y] == 'i')
            {
                printf("很遗憾，你踩雷了，游戏结束\n");
                Displayboard(mine, row, col);
                break;;
            }
            else
            {
                // x,y
                // 
                int count = get_mine_count(mine, x ,y);
                show[x][y] = count + '0';
                Displayboard(mine, ROW, COL);
            }
        }
        else
        {
            printf("输入的坐标有误，重新输入");
        }
    }   


}
