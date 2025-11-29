#include <stdio.h>
int fun(int n)
{
  if (n == 1)
  {
    return 0;
  }
  else
  {
    return 1 + fun(n/2);
  }
}
void main()
{
  int n = 8;
  printf("%d", fun(n));
}