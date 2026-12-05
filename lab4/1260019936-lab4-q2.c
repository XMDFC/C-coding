#include<stdio.h>
int main()
{
    int fst,sec;
    printf("This program computes moduli.\n");
    printf("Enter an integer to serve as the second operand: ");
    scanf("%d",&sec);
    printf("Now enter the first operand: ");
    scanf("%d",&fst);
    printf("%d %% %d is %d\n",fst,sec,fst % sec);
    printf("Enter next number for first operand (<= 0 to quit):");
    while(scanf("%d",&fst)==1 && fst > 0)
    {
        printf("%d %% %d is %d\n",fst,sec,fst % sec);
        printf("Enter next number for first operand (<= 0 to quit):");
    }
    printf("Done");
    return 0;
}