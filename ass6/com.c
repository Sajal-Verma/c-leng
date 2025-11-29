#include<stdio.h>
void main(){
  char a[20],b[10];
  int i,s;
  printf("enter the string\n");
  scanf("%s",a);
  printf("\nenter the another string\n");
  scanf("%s",b);
  for ( i = 0; a[i]!=0 ; i++)
  {
    if(a[i]>b[i]){
      s = +1;
    }
    else if (b[i]>a[i])
    {
      s = -1;
    }
    else if (a[i] == b[i])
    {
      s = 0;
    }
  }
  printf("\nthe len of string %d\n",s);
}