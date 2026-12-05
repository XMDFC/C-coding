#include<stdio.h>
int main()
{
    int N;
    double up,down,z,sum;
    up=2;
    down=1;
    printf("Enter an integer number N:");
    scanf("%d",&N);
    for(int i=1;i<=N;i++)
    {
        sum+=up/down;
        z=up+down;
        down=up;
        up=z;
    }
    printf("%lf",sum);
    return 0;
}