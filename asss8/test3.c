#include <stdio.h>
void fun(int n)
{
  if (n == 0)
  {
  }
  else
  {
    printf("%d",n);
    (fun(n-1));
  }
}
void main()
{
  int n = 3;
   fun(n);
}