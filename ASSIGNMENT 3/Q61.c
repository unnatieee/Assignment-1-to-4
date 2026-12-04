#include<stdio.h>
void palindrome(int n)
{
    int temp=n, rev=0, r;
    while(n > 0)
    {
        r = n % 10;
        rev = rev*10 + r;
        n = n / 10;
    }
    if(temp == rev)
        printf("Palindrome number");
    else
        printf("Not a Palindrome number");
}
void main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    palindrome(num);
}
