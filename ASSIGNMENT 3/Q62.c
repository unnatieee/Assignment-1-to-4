#include<stdio.h>
void armstrong(int n)
{
    int temp=n, sum=0, r;
    while(n > 0)
    {
        r = n % 10;
        sum = sum + (r*r*r);
        n = n / 10;
    }
    if(temp == sum)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");
}
void main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    armstrong(num);
}
