#include <stdio.h>
int fac(int num)
{
  if (num > 0)
  {
    int f = 1;
    f = num *  fac(num-1);
  }
  else
  {
    return 1;
  }
}
void main()
{
  int num, f;
  printf("enter any number");
  scanf("%d", &num);
  f = fac(num);
  printf("the product of digit is %d ", f);
}