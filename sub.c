#include<stdio.h>
void main(){
    int a,b,c;
    printf("Enter the value of a :-");
    scanf("%d",&a);
    printf("\n");
    printf("Enter the value of b :-");
    scanf("%d",&b);
    if(a>b){
        c=a-b;
    }
    else{
        c=b-a;
    }
    printf("The subtraction of two number is %d",c);
}