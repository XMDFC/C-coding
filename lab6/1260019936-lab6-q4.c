#include<stdio.h>
#include<string.h>
#define CSIZE 4
struct student
{
    char name[205];
    float grade[3];
    float average;
};
void get_scores(struct student ar[],int lim)
{
    for(int i=0;i<lim;i++)
    {
        printf("%s's first score is:",ar[i].name);
        scanf("%f",&ar[i].grade[0]);
        printf("%s's second score is:",ar[i].name);
        scanf("%f",&ar[i].grade[1]);
        printf("%s's third score is:",ar[i].name);
        scanf("%f",&ar[i].grade[2]);
    }
}
void find_means(struct student ar[],int lim)
{
    for(int i=0;i<lim;i++)
    {
        float sum;
        sum=ar[i].grade[0]+ar[i].grade[1]+ar[i].grade[2];
        ar[i].average=sum/3;
    }
}
void show_class(struct student ar[],int lim)
{
    for(int i=0;i<lim;i++)
    {
        printf("%s's grade:\n",ar[i].name);
        for(int j=0;j<3;j++)
        {
            printf("score %d: %f\n",j+1,ar[i].grade[j]);
        }
        printf("average:%f\n",ar[i].average);
    }
}
int main()
{
    struct student stu[CSIZE]={{"Tom"},{"Jack"},{"Bob"},{"Sam"}};
    get_scores(stu,CSIZE);
    find_means(stu,CSIZE);
    show_class(stu,CSIZE);
    return 0;
}