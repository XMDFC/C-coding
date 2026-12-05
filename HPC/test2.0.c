#include<stdio.h>
int main()
{
    char a[6]={'a','b','c','d','e'};
    puts(a);
    char b[5]={'a','b','c','d','e'};
    puts(b);
    char c[]={'a','b','c','d','e'};
    puts(c);
    char d[]={'a','b','c','d','e','\0'};
    puts(d);
    return 0;
}