#include <stdio.h>
#include <string.h>
void main()
{
  char a[20],b[10];
  printf("\nenter the string\n");
  scanf("%s", a);
  printf("\nenter the string\n");
  scanf("%s", b);
  strcpy(a, b);
  printf("\nthe copy of string is %s %s\n",a,b);
}