#include<stdio.h>
void main(){
    int a[10] ;
    for (int i = 0; i < 10; i++)
    {
        printf("Enter the %d number:- ",i+1);
        scanf("%d",&a[i]);
    }
    int max = a[0], min = a[0];
    for (int i = 0; i < 10; i++)
    {
        if (max < a[i])
        {
            max = a[i];
        }
         if (min > a[i])
        {
            min = a[i];
        }
    }
    printf("\nThe min number is %d", min);
    printf("\nThe max number is %d", max);
    }