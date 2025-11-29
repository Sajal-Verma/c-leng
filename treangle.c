#include<stdio.h>
#include<math.h>
#include<conio.h>
void main(){
    float a,b,c,r,s,d;
    printf("enter the three side of triangle");
    scanf("%f%f%f",&a,&b,&c);
    //heron's formula
    s=(a+b+c)/2;
    d=(s*(s-a)*(s-b)*(s-c));
    r=sqrt(d);
    printf("the area of triangle is %f",r);
}