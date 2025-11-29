#include<stdio.h>
#include<conio.h>
void main(){
    int n,n1,n2,n3;
    printf("enter any number ");
    scanf("%d",&n);
    n1 = 0;
    printf("%d",n1);
    n2 = 1;
    printf(" ,%d",n2);
    for (int i = 0; i < n; i++)
    {
        n3 = n1+n2;
        printf(" ,%d",n3);
        n1 = n2 ;
        n2 = n3;
    }
    getch();
}