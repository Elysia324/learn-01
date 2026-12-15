#include <stdio.h>
long long fib(int n)
{
    if (n == 1 || n == 2)
        return 1;
    return fib(n - 1) + fib(n - 2);
}
 
int main(void)
{
    int n;
 
    printf("请输入斐波那契数列的项数 n：");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("输入错误，n 必须是正整数！\n");
        return 1;
    }
 
    printf("斐波那契数列第 %d 项的值为：%lld\n", n, fib(n));
    return 0;
}