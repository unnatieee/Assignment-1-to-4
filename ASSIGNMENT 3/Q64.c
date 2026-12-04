#include<stdio.h>
void fib(int n)
{
    int a=0, b=1, c, i;
    printf("First %d Fibonacci numbers: ", n);
    for(i=1; i<=n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
}
void main()
{
    fib(5);
    fib(10);
    fib(15);
}
