#include<stdio.h>
void main(){
    int a,b,c,d;
    printf("Enter the value of a");
    scanf("%d",&a);
    printf("Enter the value of b");
    scanf("%d",&b);
    printf("Enter the value of c");
    scanf("%d",&c);
    d = (a>b?(a>c?a:(b>c?b:c)):(b>c?b:c));
    printf("The gretest number from %d , %d and %d is %d",a,b,c,d);
}