#include <stdio.h>
int leap(int year)
{
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
        return 1;
    return 0;
}
 
int main(void)
{
    int year, count = 0;
 
    printf("2000-3000 年之间的闰年有：\n");
    for (year = 2000; year <= 3000; year++) {
        if (leap(year)) {
            printf("%5d", year);
            count++;
            if (count % 10 == 0)      
                printf("\n");
        }
    }
    if (count % 10 != 0)
        printf("\n");
 
    printf("共计 %d 个闰年。\n", count);
    return 0;
}