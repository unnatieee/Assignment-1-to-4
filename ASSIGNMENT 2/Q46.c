#include<stdio.h>
void main()
{
    int a[100], n, i, max1, max2;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d numbers:\n", n);
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    max1 = max2 = a[0];
    for(i=1; i<n; i++)
    {
        if(a[i] > max1)
        {
            max2 = max1;
            max1 = a[i];
        }
        else if(a[i] > max2 && a[i] != max1)
        {
            max2 = a[i];
        }
    }
    printf("Max = %d\nSecond Max = %d", max1, max2);
}
