#include <stdio.h>
int prime(int);
void main()
{
  int num, ch;
  printf("enter the number");
  scanf("%d", &num);
  ch = prime(num);
  if (ch == 1)
  {
    printf("the %d number is prime", num);
  }
  else
  {
    printf("the %d number is not prime", num);
  }
}
int prime(int a)
{
  int i, ch = 1;
  for (i = a-1; i > 1; i--)
  {
    if (a == 1 || a == 2)
    {
      ch = 0;
      break;
    }
    else if (a % i == 0)
    {
      ch = 0;
      break;
    }
  }
  return ch;
}