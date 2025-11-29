#include<stdio.h>
#include<conio.h>
void main(){
  int a[10],temp,i,j,b;
  for(i = 0; i < 10;i++){
    printf("enter number");
    scanf("%d",&a[i]);
  }
  for (i = 0; i < 10; i++)
  {
    b = 0;
    for (j = 0; j <= 10 - i - 1; j++)
    {
      if (a[j] > a[j + 1])
      {
        b = 1;
        temp = a[j];
        a[j] = a[j + 1];
        a[j + 1] = temp;
      }
    }
    if (b == 0)
    {
      break;
    }
  }
  for(i = 0 ; i < 10; i++){
    printf("%d ",a[i]);
  }
}