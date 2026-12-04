#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");

    scanf(" %c", &ch);

    if(ch >= 'a'&& ch <= 'z')
    {
        printf("Small letter");
    }
    else if(ch >='A' && ch <='Z')
    {
        printf("Not a small letter");
    }
    else 
    {
        printf("not an Alphabet");
    }
    return 0;
}