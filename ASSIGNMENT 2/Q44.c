#include <stdio.h>
int main()

{
    int a[10], i, odd = 0, even = 0;

    for(i = 0; i < 10; i++)
    {
        printf("enter the a[i]th element: ");
        scanf("%d", &a[i]);

        if(a[i] % 2 == 0)
          {  
            even++;
          }

        else
           { 
            odd++;
           }
    }

    printf("Odd = %d\n", odd);
    printf("Even = %d", even);

    return 0;
}
