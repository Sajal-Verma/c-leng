#include<stdio.h>
#include<string.h>
void main(){
  char a[10],b[10];
  printf("enter the string");
  scanf("%s",a);
  printf("enter the another string");
  scanf("%s",b);
  strcat(a,b);
  printf("%s",a);
}