#include<stdio.h>
void counter(void)
{
    static int count=0;
    count++;
    printf("%d\n",count);
}
int main()
{
    int a= 10;
    int *   p=&a;
    printf("%d,%p,%d",*p,p,p);
    return 0;
}