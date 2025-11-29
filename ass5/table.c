#include<stdio.h>
void main(){
  int num;
  printf("enter any number");
  scanf("%d",&num);
  for (int i = 1; i <= 10; i++)
  {
    printf("\n%d * %d = %d",num,i,num*i);
  }
}