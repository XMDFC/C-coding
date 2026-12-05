#include<stdio.h>
int sum(int low,int up)
{
    int sum=0;
    for(int i=low;i<=up;i++)
    {
        sum += i*i;
    }
    return sum;
}
int main()
{
    int low,up;
    printf("Enter lower and upper integer limmits: ");
    while(scanf("%d%d",&low,&up)==2 && low<up)
    {
        printf("The sums of the squares from %d to %d is %d\n",low*low,up*up,sum(low,up));
        printf("Enter next set of limits: ");
    }
    printf("Done");
    return 0;
}
