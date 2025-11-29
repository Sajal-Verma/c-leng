#include<stdio.h>
#include<conio.h>
void main(){
    int a,b,res;
    printf("enter the number ");
    scanf("%d",&a);
    printf("enter the number ");
    scanf("%d",&b);
    res=(a>b) ? a : b;
    printf("the grether number among %d and %d is %d",a,b,res);
}