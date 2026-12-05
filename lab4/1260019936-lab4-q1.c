#include<stdio.h>
int main()
{
    int a;
    printf("Please enter a integer:");
    scanf("%d",&a);
    for (int i=a ; i<=a+10 ; i++)
    {
        printf("%d ",i);
    }
    return 0;
}