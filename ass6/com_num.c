#include<stdio.h>
void main(){
  char a[20],b[10];
  int i,c=0,ch =0;
  printf("enter the string\n");
  scanf("%s",a);
  printf("\nenter the another string\n");
  scanf("%s",b);
  for ( i = 0; a[i]!=0 ; i++)
  {
    c++;
  }
  for(i = 0;b[i] != 0; i++){
    ch++;
  }
  if (c > ch)
  {
    printf("%d",c);
  }
  else if (ch > c)
  {
    printf("%d",ch);
  }
  else
  {
    printf("%d",ch);
  }
}