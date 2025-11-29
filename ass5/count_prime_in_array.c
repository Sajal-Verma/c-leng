#include<stdio.h>
void main(){
    int a[10] , i , j , ch , prime = 0;
    for (i = 0; i < 10; i++)
    {
        printf("Enter the %d number:- ",i+1);
        scanf("%d",&a[i]);
    }
    for ( i = 0; i < 10; i++)
    {
        ch = 0;
        if (a[i] == 1 || a[i] == 2)
        {
            ch = 1;
        }
        for ( j = 2; j < a[i]; j++)
        {
            if (a[i]%j == 0)
            {
                ch = 1;
                break;
            }
        }
        if (ch == 0)
        {
            prime++;
        }
    }
    printf(" \n the tatol prime number is %d", prime);
 }