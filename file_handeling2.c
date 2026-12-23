#include<stdio.h>
int main()
{
    FILE *ptr;
    int ch;
     ptr=fopen("C:\\Users\\student.LAB9-4\\Desktop\\DEMO1.txt","r");
    if(ptr==NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    while((ch=fgetc(ptr))!=EOF)
    {
        printf("%c",ch);
    }
    fclose(ptr);
}