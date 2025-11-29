#include<stdio.h>
void main(){
    int a[10] , even = 0 , odd = 0;
    for (int i = 0; i < 10; i++)
    {
        printf("Enter the %d number:- ",i+1);
        scanf("%d",&a[i]);
    }
    printf("--stop--");
    for (int i = 0; i < 10; i++)
    {
        if (a[i] % 2 == 0)
        {
            even++ ;
        }
        else
        {
            odd++ ;
        }
    }
    printf(" \n the total even number is %d", even);
    printf("\nthe total odd number is %d", odd);
    }