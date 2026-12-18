#include<stdio.h>
struct Student 
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main()
{
    //Getting input from User
    struct Student s1;
    scanf("%d",&s1.id);
    getchar();
    scanf("%s",&s1.name);
    scanf("%f",&s1.cgpa);
    getchar();
    scanf("%c",&s1.grade);
    printf("-----Student Details-----\n");
    printf("%d\n",s1.id);
    printf("%s\n",s1.name);
    printf("%.2f\n",s1.cgpa);
    printf("%c\n",s1.grade);
    printf("\n");
    //Structure Array
    struct Student s2[3];
    for(int i=0;i<3;i++)
    {
        scanf("%d %s %f %c",&s2[i].id,&s2[i].name,&s2[i].cgpa,&s2[i].grade);
    }
    printf("-----STUDENT DETAILS-----\n");
    for(int i=0;i<3;i++)
    {
        printf("%d %s %f %c\n",s2[i].id,s2[i].name,s2[i].cgpa,s2[i].grade);
    }


}

