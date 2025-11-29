#include<stdio.h>
#include<conio.h>
void main(){
    int a,b;
    printf("Enter any number any number");
    scanf("%d",&a);
    if (a%2==0)
    {
        b=a*a;
        printf("%d is even and it's square is %d",a,b);
    }
    else
    {
        b=a*a*a;
        printf("%d is odd and it's cude is %d",a,b);
    }
    getch();
}