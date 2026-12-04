#include<stdio.h>
int findMax(int a[], int n)
{
    int i, max=a[0];
    for(i=1; i<n; i++)
    {
        if(a[i] > max)
            max = a[i];
    }
    return max;
}
void main()
{
    int a[50], n, i;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i=0; i<n; i++)
        scanf("%d", &a[i]);
    printf("Maximum = %d", findMax(a, n));
}
