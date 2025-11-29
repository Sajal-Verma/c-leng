#include <stdio.h>
void main()
{
  int i, j, a = 0;
  for (i = 1; i < 5; i++)
  {
    for (j = 1; j < 5 - i; j++)
    {
      printf(" ");
    }
    for (int k = 1;K <= i + a; k++)
    {
      printf("*");
    }
    printf("\n");
  }
}