#include<stdio.h>
void main(){
  char a[20],b[10];
  int i,c=0;
  printf("enter the string\n");
  scanf("%s",a);
  printf("\nenter the another string\n");
  scanf("%s",b);
  for ( i = 0; a[i]!=0 ; i++)
  {
    printf("%d",i);
    c++;
  }
  for(i = 0;b[i] != 0; i++){
    printf("%d",i);
    a[c+i] = b[i];
    if(b[i+1] == 0){
      a[c+i+1] = 0;
    }
  }
  printf("\nthe len of string %s\n",a);
}