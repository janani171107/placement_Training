#include<stdio.h>
int main()
{
    int a = 10;
    int *p=&a;
    printf("%d\n",a);
    printf("%d\n",p);
    printf("%d\n",&p);
    printf("%d\n",*p);
    *p=100;
    printf("%d\n",a);
    int **q=&p;
    printf("%d\n",q);
    printf("%d\n",**q);

}