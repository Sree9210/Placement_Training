#include<stdio.h>
#include<string.h>
struct student{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
void print(struct student s2)   
{
    struct student *ptr=&s2;
    ptr->id=102;
    strcpy(ptr->name,"kumar");
    printf("%d %s",ptr->id,ptr->name);
}
void display(struct student s3)
{
    s3.id=103;
    strcpy(s3.name,"Sree");
    printf("%d %s\n",s3.id,s3.name); 
}
int main()
{
    //Structure pointer
    struct student s1;
    struct student *ptr=&s1;
    ptr->id=101;
    strcpy(ptr->name,"Priya");
    ptr->cgpa=9.2;
    ptr->grade='A';
    printf("%d %s %.1f %c\n",ptr->id,ptr->name,ptr->cgpa,ptr->grade);
    //Function Passing
    struct student s3;
    display(s3);
    //Function Passing Using Pointers
    struct student s2;
    print(s2);
}