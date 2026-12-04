#include<stdio.h>
void check(int n)
{
    if(n%2 == 0)
        printf("%d is Even", n);
    else
        printf("%d is Odd", n);
}
void main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    check(num);
}
