#include<stdio.h>
void main(){
  char a[20];
  int i,len=0;
  printf("enter the string");
  scanf("%s",a);
  for ( i = 0; a[i] != 0 ; i++)
  {
    len++;
  }
  printf("the len of string %d",len);
}