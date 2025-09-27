#include <stdio.h>
#include <windows.h>

int main( ) {
    int position = 0;
    int direction = 1; //向右， -1向左
    const int width = 50;

    while (1) {
        // 清屏
        system("cls");

        // 绘制边界
        printf("|");
        for (int i = 0; i < width;i++) {
            if (i == position)
                printf("0"); // 小球
            else
                printf(" ");
        }
        printf("|\n");

        // 更新位置
        position += direction;

        // 边界检测
        if (position <= 0 || position >= width-1)
            direction *= -1; // 反弹

        Sleep(50); // 控制速度
    }
    return 0;
}