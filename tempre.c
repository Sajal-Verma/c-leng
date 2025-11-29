#include<stdio.h>
#include<conio.h>
void main(){
    float a,b;
    char v;
    printf("Enter the tempreture with symbal in (c and f) like 54 c : ");
    scanf("%f %c",&a,&v);
    switch (v)
    {   
    case 'c':
        b=a*(9/5)+32;
        printf("convert in %f f",b);
        break;
    case 'f':
        b=(a-32)*5/9;
        printf("convert in %f c",b);
        break;
    default:
        printf("enter valide symbal");
        break;
    }
    getch();
}