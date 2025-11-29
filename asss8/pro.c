#include <stdio.h>
int sumOfDigit(int num)
{
  if (num > 0)
  {
    int sum = 0;
    sum = num % 10 * sumOfDigit(num / 10);
  }
  else
  {
    return 1;
  }
}
void main()
{
  int num, sum;
  printf("enter any number");
  scanf("%d", &num);
  sum = sumOfDigit(num);
  printf("the product of digit is %d ", sum);
}