#include <stdio.h>
#define PI 3.141593
int main()
{
	float r = 10.34;
	float area = PI*r*r;
	float cir = 2*PI*r;
	printf("area = %f\nCircumference = %f\n",area,cir);
	return 0;
}
