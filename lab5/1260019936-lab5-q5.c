#include<stdio.h>
int rec(int a)
{
    if (a>1) return rec(a-1)*2+1;
    else return 1;
}
int main()
{
    int N,sum,a;
    sum=0;
    a=1;
    printf("Enter an integer N:");
    scanf("%d",&N);
    for(int i=1;i<=N;i++)
    {
        sum+=a;
        a=a*2;
    }
    printf("For loop:sum=%d\n",sum);

    sum=0;
    int s=1;
    a=1;
    while(s<=N)
    {
        sum+=a;
        a=a*2;
        s++;
    }
    printf("While loop:sum=%d\n",sum);

    sum=rec(N);
    printf("Recursion:sum=%d\n",sum);

    return 0;
}