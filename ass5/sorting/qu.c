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
void quick(int a[], int b, int n)
{
  int i, j, t, key;
  if (b > n)
    return;
  i = b;
  j = n;
  key = b;
  while (i < j)
  {
    while (a[key] > a[i])
      i++;
    while (a[key] < a[j])
      j--;
    if (i < j)
    {
      t = a[i];
      a[i] = a[j];
      a[j] = t;
    }
  }
  t = a[j];
  a[j] = a[key];
  a[key] = t;
  quick(a, 0, j - 1);
  quick(a,j+1,n) ;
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
    // dis(arr, n);
    quick(arr, 0, n - 1);
    dis(arr, n);
  }