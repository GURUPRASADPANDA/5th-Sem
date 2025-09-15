#include <stdio.h>
#include <math.h>

#define PI 3.141593

int main()
{
    int n;
    printf("Enter no: ");
    scanf("%d", &n);
    int ans = n + (int)pow(n, 2) + (int)pow(n, 3);
    printf("ans %d\n", ans);
    return 0;
}
