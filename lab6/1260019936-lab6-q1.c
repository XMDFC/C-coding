#include<stdio.h>
void sort(int array[],int n)
{
    int a=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=n;j>=i+1;j--)
        {
            if(array[j]<array[j-1])
            {
                a=array[j];
                array[j]=array[j-1];
                array[j-1]=a;
            }
        }
    }
}
int main()
{
    int N;
    printf("Input number or elements: ");
    scanf("%d",&N);
    int ar[N+5];
    for(int i=1;i<=N;i++)
    {
        scanf("%d",&ar[i]);
    }
    sort(ar,N);
    printf("Sorted:\n");
    for (int i=1;i<=N;i++)
    {
        printf("%d ",ar[i]);
    }
    return 0;
}