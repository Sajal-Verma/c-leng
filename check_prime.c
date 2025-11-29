#include<stdio.h>
#include<conio.h>
void main(){
    int num,check;
    printf("Enter any number ");
    scanf("%d",&num);
    check = 0;
    for (int i = (num-1); i > 1; i--)
    {
        if (num % i == 0)
        {
            check = 1;
            break;
        }
    }
    if (check == 0)
    {
        printf("prime");
    }
    else
    {
        printf("not prime");
    }
    getch();
    }