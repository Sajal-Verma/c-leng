#include<stdio.h>
#include<conio.h>
void main(){
    int a,b,c;
    printf("enter any three number \n");
    scanf("%d%d%d",&a,&b,&c);
     if (a>b && a>c)
     {
        printf("The greter number amongst %d, %d and %d is %d",a,b,c,a);
     }
     else if (b>c && b<a)
     {
        printf("The greter number amongst %d, %d and %d is %d",a,b,c,b);
     }
     else
     {
        printf("The greter number amongst %d, %d and %d is %d",a,b,c,c);
     }
    getch();
}