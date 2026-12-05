#include<stdio.h>
int main()
{
    int c[105];
    c[0]=0;
    c[3]=1;
    c[4]=2;
    c[8]=3;
    int *X= &c[3];
    printf("%p,%d,",X,*X);
    X+=5;
    printf("%p,%d,%d,",X,*X,c[3]);
    X[0]+=5;
    printf("%p,%d,%d",X,*X,c[8]);
    return 0;
}
