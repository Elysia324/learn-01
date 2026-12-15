#include <stdio.h>
 
#define MAX 100
 
void import(int a[], int *n, int x)
{
    int i;
 
    if (*n >= MAX) {
        printf("数组已满，无法插入！\n");
        return;
    }
 
    
    i = *n - 1;
    while (i >= 0 && a[i] > x) {
        a[i + 1] = a[i];
        i--;
    }
    a[i + 1] = x;         
    (*n)++;
}
 

void print_array(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}
 
int main(void)
{
    int a[MAX] = {12, 25, 37, 48, 59, 66, 78, 89};   
    int n = 8;
    int x;
 
    printf("原升序数列：");
    print_array(a, n);
 
    printf("请输入要插入的整数：");
    if (scanf("%d", &x) != 1) {
        printf("输入错误！\n");
        return 1;
    }
 
    import(a, &n, x);
 
    printf("插入 %d 后的数列：", x);
    print_array(a, n);
 
    return 0;
}