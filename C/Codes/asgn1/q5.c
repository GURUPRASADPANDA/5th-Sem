#include <stdio.h>
#define PI 3.141593

int main()
{
    float c, p, cn, os, ml, itc, perm;
    printf("Enter marks of C, Python, CN, OS, ML, ITC: ");
    scanf("%f %f %f %f %f %f", &c, &p, &cn, &os, &ml, &itc);
    perm = (c + p + cn + os + ml + itc) / 6;
    printf("Percentage mark = %f %%\n", perm);  
    return 0;
}
