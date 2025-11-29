#include<stdio.h>
#include<conio.h>
void main(){
    int num,fac = 1;
    printf("Enter any number ");
    scanf("%d",&num);
    for (int i = 1; i <= num; i++)
    {
        fac = fac * i;
    }
    printf("The factorial of %d is %d",num,fac);
}