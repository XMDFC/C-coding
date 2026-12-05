#include<stdio.h>
int main()
{
    int guess=1;
    printf("is %d?\n" ,guess);
    while(getchar()!='y') printf("is it %d ?\n",++guess);
    return 0;
}