#include <stdio.h>
void bubb(int arr[]);
void main()
{
  int ar[10], i;
  for (i = 0; i < 10; i++)
  {
    printf("enter %d numbr :- ", i + 1);
    scanf("%d", &ar[i]);
  }
  bubb(ar);
}


void bubb(int arr[])
{
  int j, i, ch = 0, temp;
  for (i = 0; i < 10; i++)
  {
    for (j = 0; j < 9 - i; j++)
    {
      if (arr[j] > arr[j + 1])
      {
        temp = arr[j];
        arr[j] = arr[j + 1];
        arr[j + 1] = temp;
        ch = 1;
      }
    }
    if (ch == 0)
    {
      break;
    }
  }
  for (i = 0; i < 10; i++)
  {
    printf(" %d", arr[i]);
  }
}