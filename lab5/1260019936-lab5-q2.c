#include<stdio.h>
int main()
{
    double a[9],b[9];
    for(int i=0;i<=7;i++)
    {
        printf("Enter the %d element:", i+1);
        scanf("%lf",&a[i]);
    }
    b[0]=a[0];
    for(int i=1;i<=7;i++)
    {
        b[i]=b[i-1]+a[i];
    }
    for(int i=0;i<=7;i++)
    {
        printf("%lf ",a[i]);
    }
    printf("\n");
    for(int i=0;i<=7;i++)
    {
        printf("%lf ",b[i]);
    }
    return 0;
}