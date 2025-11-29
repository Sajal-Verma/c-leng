#include<stdio.h>
#include<conio.h>
void main(){
    int a,b,c,ch;
    printf("Enter any two number\n");
    scanf("%d%d",&a,&b);
    printf("Enter 1 for add, 2 for sub, 3 for multi, 4 for divi\n");
    scanf("%d",&ch);
    switch (ch)
    {
    case 1:
        c=a+b;
        break;
    case 2:
        c=a-b;
        break;
    case 3:
        c=a*b;
        break;
    case 4:
        c=a/b;
        break;
    default:
        break;
    }
    printf("The %d of %d and %d is %d",ch,a,b,c);
    getch();
}