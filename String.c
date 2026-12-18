#include<stdio.h>
#include<string.h>
int main()
{
    //string declaration
    char name[20]="Sree";
    char name1[]="praveen";
    char name2[]={'G','u','g','a','n','\0'};
    printf("%s\n",name);
    printf("%s\n",name1);
    printf("%s\n",name2);
     //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s",greet);
    //String Function
    //Strinf length
    char programming[]="Java Programming";
    printf("%d\n",strlen(programming));
    //String copy
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    //String Concatenation
    char c[20]="Hello ";
    char d[20]="World";
    strcat(c,d);
    printf("%s\n",c);
    //String Comparision
    char e[20]="Hello";
    char f[20]="World";
    printf("%d\n",strcmp(e,f));
    //String Reverse
    char g[20]="Java Script";
    strrev(g);
    printf("%s\n",g);
    //ASCII Value
    //Character To Value
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    //Value To Character
    int ch1;
    scanf("%d",&ch1);
    printf("%c\n",ch1);
    //Capital To Lower Case
    char ch2='A';
    ch2=ch2+32;
    printf("%c\n",ch2);
    //Lowercase To Uppercase
    char ch3='j';
    ch3=ch3-32;
    printf("%c\n",ch3);

    

}