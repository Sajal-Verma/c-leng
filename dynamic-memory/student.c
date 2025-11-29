#include <stdio.h>
#include <stdlib.h>
void main()
{
  int *p, i, n, gre, sma;
  printf("enter the number of student ");
  scanf("%d", &n);
  p = (int *)calloc(n, sizeof(int));
  printf("%d", p);
  if (p == NULL)
  {
    printf("error");
    exit(0);
  }
  for (i = 0; i < n; i++)
  {
    printf("enter the marks ");
    scanf("%d", p + i);
  }
  gre = *p;
  sma = *p;
  for (i = 0; i < n; i++)
  {
    if (gre < *(p + i))
    {
      gre = *(p + i);
    }
    if (sma > *(p + i))
    {
      sma = *(p + i);
    }
  }
  printf("gretest = %d\n", gre);
  printf("smallest = %d\n", sma);
}