#include <stdio.h>
#define PI 3.141593

int main()
{
    float h, b; 

    printf("Enter height and base: ");
    scanf("%f %f", &h, &b); 

    float area = 0.5 * b * h;  

    printf("area = %f\n", area);

    return 0;
}
