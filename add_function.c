#include<stdio.h>
#include<conio.h>
int add(int num1 , int num2);
void main(){
  int a , b ,c;
  printf("enter one number");
  scanf("%d",&a);
  printf("enter second number");
  scanf("%d",&b);
  c = add(a,b);
  printf("the total is %d",c);
  getch();
}

int add(int num1 , int num2)
{
  int c;
  c = num1 + num2;
  return c;
}