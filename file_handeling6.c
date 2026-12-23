#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student.LAB9-4\\Desktop\\DEMO1.txt","w");
    if(ptr==NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    fputs("hello thaya\n",ptr);
    fputs("hello job\n",ptr);
    fputs("hello jan\n",ptr);
    printf("confirmed!");
    fclose(ptr);
}