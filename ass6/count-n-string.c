#include <stdio.h>
void main()
{
  char st[10], st1[10];
  int i, cu, cu1;
  printf("enter a string ");
  scanf("%s", st);
  printf("enter a string ");
  scanf("%s", st1);
  for (i = 0; st[i] != 0; i++)
  {
    cu++;
  }
  for (i = 0; st1[i] != 0; i++)
  {
    cu1++;
  }
  if (cu > cu1)
  {
    printf("string first is big");
  }
  else
  {
    printf("string second is big");
  }
}