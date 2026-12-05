#include<stdio.h>
void cubed(double x)
{
    printf("The cubed is %lf.",x*x*x);
}
int main()
{
    double a;
    printf("Enter a double number:");
    scanf("%lf",&a);
    cubed(a);
    return 0;
}