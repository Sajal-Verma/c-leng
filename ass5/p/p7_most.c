#include<stdio.h>
#include<conio.h>
void main(){
  int a,num;
  printf("enter any number");
  scanf("%d",&num);
  for (int i = 0; i < num; i++)
  {
    a = i;
    char ch = 'A';
    for (int j = 0; j < num-i ; j++)
    {
      printf("  ");
    }
    for (int j = 0; j <= a*2; j++)
    {
      printf("%c ",ch);
      if (i>j)
      {
        ch++;
      }
      else
      {
        ch--;
      }
    }
    printf("\n");
    a++;
  }
  getch();
}