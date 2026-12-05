#include<stdio.h>
struct test
{
    int a;
    int b;
    int c;
};
int main()
{
   
    struct test fuck = {1,2,3};
    struct test* p= &fuck;
    int s= p->a;
    printf("%d",s);
    return 0;
}