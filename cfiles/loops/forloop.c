/*#include<stdio.h>
int main()
{  
    for(int i=1;i<=10;i+=2){
        printf("\n%d",i);
    }
    for(int i=10;i>0;i--){
        printf("\n%d",i);
    }
    int i=1;
    for(;;){
    if(i<=10){
        printf("%d",i);
        i++;
    }

}*/
    
#include<stdio.h>
int main()
{
    int i=0;
    int a[5];

    for(i=0;i<=4;i++)
    {
        printf("Enter %d number:",i+1);
        scanf("%d",&a[i]);
    }
    for(int i=0;i<=4;i++)
    {
        printf("%d number is:",i+1);
        printf("%d\n",a[i]);
    }
    return 0;
}

    
