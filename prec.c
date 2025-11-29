#include<stdio.h>
#include<conio.h>
void main(){ 
    int x = 0 , i = 0 ;
    while (i < 20)
    {
        if (i%55 == 0)
        {
            x += i;
            printf("%d",x);
        }
        ++i; 
    }
    printf("\nx = %d",x);
}