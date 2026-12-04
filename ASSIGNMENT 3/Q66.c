#include<stdio.h>
long fact(int n)
{
    long f=1;
    int i;
    for(i=1; i<=n; i++)
        f = f * i;
    return f;
}
void main()
{
    int n, r;
    long ncr;
    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);
    ncr = fact(n) / (fact(r) * fact(n-r));
    printf("NCR = %ld", ncr);
}
