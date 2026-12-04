#include <stdio.h>

int main()

    /*float P, R, T, SI; 
    printf("Enter principal, rate and time: ");
    
    scanf("%f %f %f", &P, &R, &T);
   
    SI = (P * R * T) / 100;
    
    printf("Simple Interest = %.2f", SI);
    
    return 0; 
}
    */

{
    float p, t ,r, a, si;

    printf("Enter the priciniple amount : \n");
    scanf("%f" , &p);

    printf("Enter the duration: \n");
    scanf("%f" , &t);

    printf("Enter the rate of interest : \n");
    scanf("%f" , &r);

    si = (p*r*t)/100;
    
    printf("The simple interest is : %0.3f" , si );
   

}