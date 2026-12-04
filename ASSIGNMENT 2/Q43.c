#include<stdio.h>
int main()

{
    int a[10], i, sum = 0;

    for(i = 0; i < 10; i++)
    {
        printf("enter the a[i]th element : ");
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    printf("Sum = %d", sum);

    return 0;

}
