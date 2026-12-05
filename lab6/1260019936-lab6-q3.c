#include<stdio.h>
struct Rectangle
{
    float length;
    float width;
};
float area(float l,float w)
{
    float s=l*w/2;
    return s;
}
int main()
{
    struct Rectangle a;
    a.length=1.2;
    a.width=3.3;
    struct Rectangle* p=&a;
    float s=area(p->length,p->width);
    printf("%f",s);
    return 0;
}