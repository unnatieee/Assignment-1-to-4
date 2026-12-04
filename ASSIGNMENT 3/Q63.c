#include<stdio.h>
void exchange(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
void main()
{
    int x, y;
    printf("Enter x and y: ");
    scanf("%d %d", &x, &y);
    exchange(&x, &y);
    printf("After exchange: x = %d, y = %d", x, y);
}
