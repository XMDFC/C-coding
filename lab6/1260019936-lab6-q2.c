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
    struct Book a[3];
    for(int i=0;i<3;i++)
    {
        printf("Book %d title:",i+1);
        gets(a[i].title);//老师，这个函数在更高版本的c语言标准中被删除了，是不是不应该用？
        printf("Book %d author:",i+1);
        gets(a[i].author);
        printf("Book %d price:",i+1);
        scanf("%f",&a[i].price);
        getchar();
    }
    for(int i=0;i<3;i++)
    {
        printf("Book %d:\n",i+1);
        printf("title:%s\n",a[i].title);
        printf("author:%s\n",a[i].author);
        printf("price:%f\n",a[i].price);
    }
    return 0;
}