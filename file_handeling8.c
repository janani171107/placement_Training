#include<stdio.h>
int main()
{
    int result=remove("C:\\Users\\student.LAB9-4\\Desktop\\DEMO1.txt");
    if(result==0)
    {
        printf("File deleted succesfully!!!");
    }
    else
    {
        printf("Error");
    }
}