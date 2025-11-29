#include <stdio.h>
void dis(int arr[], int n)
{
  int i;
  for (i = 0; i < n; i++)
  {
    printf("%d,", arr[i]);
  }
  printf("\n");
}
void insertion_sort(int arr[], int n)
{
  int temp, i, j;
  for (i = 0; i < n; i++)
  {
    temp = arr[i];
    j = i - 1;
    while (temp < arr[j] && j >= 0)
    {
      arr[j + 1] = arr[j];
      j--;
    }
    arr[j + 1] = temp;
  }
  dis(arr, n);
}
void main()
{
  int arr[50], i, n;
  printf("enter the no of element: ");
  scanf("%d", &n);
  for (i = 0; i < n; i++)
  {
    printf("enter the number: ");
    scanf("%d", &arr[i]);
  }
  dis(arr, n);
  insertion_sort(arr, n);
}