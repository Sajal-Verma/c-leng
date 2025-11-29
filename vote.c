#include<stdio.h>
#include<conio.h>
void main(){
    int a;
    printf("enter the age ");
    scanf("%d",&a);
    if (a>18)
    {
        printf("you give a vote");
    }
    else
    {
        printf("you not give any vote");
    }
    getch();
}