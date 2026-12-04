#include<stdio.h>
int strLength(char str[])
{
    int i=0;
    while(str[i] != '\0')
        i++;
    return i;
}
void main()
{
    char line[200];
    printf("Enter a line of text: ");
    gets(line);
    printf("Length of string = %d", strLength(line));
}
