#include<stdio.h>

int main( ) {
    int num1, num2, sum;
    
    //
    printf("请输入两个整数，用空格隔开:");
    scanf("%d %d", &num1, &num2);  

    sum = num1 + num2;  
    printf("%d + %d = %d\n",  num1,num2, sum); 
     
    return 0;
}