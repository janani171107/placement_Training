#include<stdio.h>
int main()
{
    int result=rename("C:\\Users\\student.LAB9-4\\Desktop\\DEMO2.txt","C:\\Users\\student.LAB9-4\\Desktop\\DEMO1.txt");
    if(result==0)
    {
        printf("File renamed succesfully!!!");
    }
    else
    {
        printf("File renaming failed!!!");
    }
}