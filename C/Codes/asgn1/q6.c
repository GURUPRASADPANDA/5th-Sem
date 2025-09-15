#include <stdio.h>
#define PI 3.141593

int main()
{
    float c,f;
    printf("Enter temperature in celcious to convert in to fahrenheit: ");
    scanf("%f",&c);
    f = c*9/5+32;
    printf("temp in f = %f \n", f);  
    printf("Enter temperature in fahrenheit to convert in to celcious: ");
    scanf("%f",&f);
    c = 5*(f-32)/9;
    printf("temp in c = %f \n", c);  
    return 0;
}
