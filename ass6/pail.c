#include<stdio.h>
#include<string.h>
void main(){
  char a[10],b[10];
  int v;
  printf("enter the string\n");
  scanf("%s",a);
  strcpy(b,a);
  v = strcmp(a,b);
  if(v == 0){
    printf("\nthe given string is palintrom\n");
  }
  else
  {
    printf("\nthe given string is not palintrom\n");
  }
  
}