#include<stdio.h>
void main(){
    int a[10];
    for (int i = 0; i < 10; i++)
    {
        printf("Enter the %d number:- ",i+1);
        scanf("%d",&a[i]);
    }
    for (int i = 0; i < 10; i++)
    {
        printf("%d ",a[i]);   
    }
    int sum = 0;
        for (int i = 0; i < 10; i++)
    {
        sum = sum + a[i];
    }
    printf(" \n the sum of number is %d", sum);
    printf("\nThe avreage of number is %d", sum/10);
    }