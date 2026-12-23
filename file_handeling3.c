#include<stdio.h>
int main()
{
    FILE *ptr;
    int ch;
     ptr=fopen("C:\\Users\\student.LAB9-4\\Desktop\\DEMO1.txt","a");
    if(ptr==NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    fprintf(ptr,"\n A palindrome reads the same forward and backward—just like great logic works from both ends!");
    fclose(ptr);
    printf("confirmed!");
}