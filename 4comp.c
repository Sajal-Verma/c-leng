#include<stdio.h>
void main(){
    int a,b,c,d,e;
    printf("enter one value ");
    scanf("%d",&a);
    printf("enter second value ");
    scanf("%d",&b);
    printf("enter thertd value ");
    scanf("%d",&c);
    printf("enter fourth value ");
    scanf("%d",&d);
    e=a>b?(a>c?(a>d?a:d):(c>d?c:d)):(b>c?(b>d?b:d):(c>d?c:d));
    printf("the greter numer among %d, %d, %d and %d is %d " a,b,c,d,e);
    }