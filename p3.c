#include<stdio.h>
#include<conio.h>
void main(){ int a = 0;
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <=(5-i); j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= i + a ; k++)
        {
            printf("*");
        }
        printf("\n");
        a = a+1;
    }
    getch();
}