#include<stdio.h>
int main()
{
    FILE *ptr;
    char ch[100];
    ptr=fopen("C:\\Users\\student.LAB9-4\\Desktop\\DEMO1.txt","r");
    if(ptr==NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    while(fgets(ch,sizeof(ch),ptr)!=NULL)
    {
        printf("%s",ch);
    }
    fclose(ptr);
}