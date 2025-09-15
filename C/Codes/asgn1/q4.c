#include <stdio.h>
#define PI 3.141593

int main()
{
    float si,r,p;
    int t; 

    printf("Enter principle amount, rate, time in years : ");
    scanf("%f %f %d", &p, &r, &t); 
    si = (p*r*t)/100;  
    printf("area = %f\n", si);
    return 0;
}
