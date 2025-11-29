#include<stdio.h>
#include<conio.h>
void main(){
    int a[10] , b[10];
    for (int i = 0; i < 10; i++)
    {
        printf("Enter the %d number:- ",i+1);
        scanf("%d",&a[i]);
    }
    for (int i = 0; i < 10; i++)
    {
        b[9-i] = a[i];
    }
    for (int i = 0; i < 10; i++)
    {
        printf("Enter the %d number:- %d",i+1,b[i]);
    }
    getch();
}