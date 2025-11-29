#include<stdio.h>
void main(){
  char a[20],b[10];
  int i,len=0;
  printf("enter the string");
  scanf("%s",a);
  for ( i = 0; a[i] != 0 ; i++)
  {
    b[i] = a[i];
  }
  printf("the len of string %s",b);
}