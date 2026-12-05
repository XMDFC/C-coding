#include<stdio.h>
int main()
{
    char a;
    printf("Enter an uppercase letter:");
    scanf("%c",&a);
    for(int i=1;i<=a-'A'+1;i++)
    {
        for(int j=1;j<=a-'A'-i+1;j++)
        {
            printf(" ");
        }
        for(int j=1;j<i;j++)
        {
            printf("%c",'A'+j-1);
        }
        printf("%c",'A'+i-1);
        for(int j=i;j>1;j--)
        {
            printf("%c",'A'+j-2);
        }
        printf("\n");
    }
    return 0;
}