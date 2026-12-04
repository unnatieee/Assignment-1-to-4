#include<stdio.h>
void main()
{
    int a[50], n, i, key, count=0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i=0; i<n; i++)
        scanf("%d", &a[i]);
    printf("Enter element to find occurrence: ");
    scanf("%d", &key);
    for(i=0; i<n; i++)
    {
        if(a[i] == key)
            count++;
    }
    printf("Occurrence of %d = %d", key, count);
}
