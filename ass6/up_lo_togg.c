#include <stdio.h>
#include<conio.h>
void main()
{
  char a[10];
  int i, ch;
  printf("enter a string \n");
  scanf("%s", a);
  printf("enter 1 for lowercase\nenter 2 for uppercase\nenter 3 for toggal\n");
  scanf("%d", &ch);
  for (i = 0; a[i] != 0; i++)
  {
    switch (ch)
    {
    case 1:
      if (a[i] >= 65 && a[i] <= 90)
      {
        a[i] += 32;
      }
      break;
    case 2:
      if (a[i] >= 97 && a[i] <= 122)
      {
        a[i] -= 32;
      }
      break;
    case 3:
      if (a[i] >= 65 && a[i] <= 90)
      {
        a[i] += 32;
      }
      else if (a[i] >= 97 && a[i] <= 122)
      {
        a[i] -= 32;
      }
      break;
    default:
      printf("\nplease enter alphabet\n");
      break;
    }
  }
  printf("\n%s", a);
  getch();
}