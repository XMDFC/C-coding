#include<stdio.h>
#include<string.h>
struct Book
{
    char title[50];
    char author[50];
    float price;
};
int main()
{
    struct Book a[4];
    for(int i=1;i<=3;i++)
    {
        printf("Book %d title:",i);
        gets(a[i].title);
        printf("Book %d author:",i);
        gets(a[i].author);
        printf("Book %d price:",i);
        scanf("%f\n",&a[i].price);
    }
    for(int i=1;i<=3;i++)
    {
        printf("Book %d:\n",i);
        printf("title:%s\n",a[i].title);
        printf("author:%s\n",a[i].author);
        printf("price:%f\n",a[i].price);
    }
    return 0;
}