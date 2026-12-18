#include<stdio.h>
#include<string.h>
int main()
{
    //strings decl
    char name[20]="jagan";
    char name1[]="praveen";
    char name2[]={'g','o','k','u','l','/0'};
    printf("%s\n",name);
    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s",greet);
    //string functions
    char programming[30]="java programming";
    printf("%d\n",strlen(programming));
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s",b);
    char c[20]="hello";
    char d[20]="world";
    strcat(a,b);
    printf("%s\n",c);
    char e[20]="hello";
    char f[20]="world";
    printf("%d",strcmp(e,f));
    char g[20]="java script";
    strrev(g);
    printf("%s",g);
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int chh;
    scanf("%d",&chh);
    printf("%c\n",chh);
    char chr='A';
    chr=chr+32;
    printf("%c",chr);
}