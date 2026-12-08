#include<stdio.h>
int main()
{
    int a=15;
    int *b=&a;
    printf("%d\n",&a);
    printf("%d\n",b);
    printf("%d\n",a);
    printf("%d\n",*b);
    a=65;
    printf("%d\n",*b);
    return 0;

}