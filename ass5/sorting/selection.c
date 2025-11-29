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
void slection_sort(int arr[], int n)
{
  int j, i, temp;
  for (i = 0; i < n; i++)
  {
    for(j = i+1;j<n; j++){
      if(arr[i]>arr[j]){
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
      }
    }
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
  slection_sort(arr, n);
}