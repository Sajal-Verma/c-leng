#include<stdio.h>
#include<conio.h>

void modify(int a[]);           /*function prototype*/

void main(){
  int count, a[3];
  printf("\nfrom main , before calling the function :\n");
  for (count = 0; count <= 2; ++count)
  {
    a[count] = count + 1;
    printf("a[%d] = %d \n",count , a[count]);
  }

  modify(a);     /*function call*/

  printf("\nfrom main , after calling the function :\n");
  for (count = 0; count <= 2; ++count)
    printf("a[%d] = %d \n",count , a[count]);
  getch();
}

void modify(int a[])   /*function definition*/
{
  int count;
  for (count = 0; count <= 2 ; ++count)
  {
    a[count] = -9;
  }
  return;
}