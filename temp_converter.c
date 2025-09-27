#include <stdio.h>

int main() {
    // 1. 声明变量
    float celsius, fahrenheit;

    // 2. 获取用户数据(摄氏温度)
    printf("请输入摄氏温度：");
    scanf("%f",&celsius);

    // 3. 转换公式： F = C × 9/5 + 32
    fahrenheit = (celsius * 9.0 / 5.0) + 32;

    // 4. 输出结果（保留1位小数）
    printf("\n转换结果: \n");
    printf("%.1f°C = %.1f°F\n", celsius, fahrenheit);

    // 5. 根据温度给出趣味提示
    if (fahrenheit < 32){
        printf("结冰警告！注意防寒保暖\n");
    } else if (fahrenheit > 100) {
        printf("高温警报！记得补充水分\n");
    } else {
        printf("温度宜人，出门走走吧~\n");
    }

    return 0;
<<<<<<< Updated upstream
}

=======
}
>>>>>>> Stashed changes
