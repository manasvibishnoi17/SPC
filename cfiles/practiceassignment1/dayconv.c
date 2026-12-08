#include<stdio.h>
int main()
{
    int total,y,w,d;
    scanf("%d",&total);
    y=total/365;
    w=(total%365)/7;
    d=(total%365)%7;
    printf("%d %d %d",y,w,d);
    return 0;
}