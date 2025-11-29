#include <stdio.h>
void in()
{
  int a[10][10], b[10][10], i, j, r, c, r1, c1;
  printf("enter the number of row ");
  scanf("%d", &r);
  printf("enter the number of colum ");
  scanf("%d", &c);
  printf("enter a matrix\n\n");
  for (i = 0; i < r; i++)
  {
    for (j = 0; j < c; j++)
    {
      scanf("%d", &a[i][j]);
    }
  }
  printf("enter the number of row ");
  scanf("%d", &r1);
  printf("enter the number of colum ");
  scanf("%d", &c1);
  printf("enter a matrix\n\n");
  for (i = 0; i < r1; i++)
  {
    for (j = 0; j < c1; j++)
    {
      scanf("%d", &b[i][j]);
    }
  }
  printf("addition\n");
  add(a, b, r, c, r1, c1);
  printf("subtraction\n");
  sub(a, b, r, c, r1, c1);
  printf("multiplication\n");
  mul(a, b, r, c, r1, c1);
}
void add(int m[10][10], int m1[10][10], int r, int c, int r1, int c1)
{
  int i, j;
  if (r == r1 && c == c1)
  {
    for (i = 0; i < r; i++)
    {
      for (j = 0; j < c; j++)
      {
        m[i][j] += m1[i][j];
      }
    }
    ou(m, r, c);
  }
  else
  {
    printf(" NOT possible\n");
  }
}
void sub(int a[10][10], int b[10][10], int r, int c, int r1, int c1)
{
  int i, j;
  if (r == r1 && c == c1)
  {
    for (i = 0; i < r; i++)
    {
      for (j = 0; j < c; j++)
      {
        a[i][j] -= b[i][j];
      }
    }
    ou(a, r, c);
  }
  else
  {
    printf(" NOT possible\n");
  }
}
void mul(int a[10][10], int b[10][10], int r, int c, int r1, int c1)
{
  int i, j, k, d[10][10];
  if (c == r1)
  {
    for (i = 0; i < r; i++)
    {
      for (j = 0; j < c1; j++)
      {
        d[i][j] = 0;
        for (k = 0; k < r; k++)
        {
          d[i][j] += a[i][k] * b[k][j];
        }
      }
    }
    ou(d, r, c1);
  }
  else
  {
    printf(" NOT possible\n");
  }
}
void ou(int mo[10][10], int r, int c)
{
  int i, j;
  for (i = 0; i < r; i++)
  {
    printf("| ");
    for (j = 0; j < c; j++)
    {
      printf("%d ", mo[i][j]);
    }
    printf("|");
    printf("\n");
  }
}
void main()
{
  in();
}