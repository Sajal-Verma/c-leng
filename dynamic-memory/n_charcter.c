#include <stdio.h>
#include <stdlib.h>
void main()
{
  int n, i, vo = 0;
  char *p;
  printf("enter the no of charecter ");
  scanf("%d", &n);
  p = (char *)malloc(sizeof(char) * n);
  if (p == NULL)
  {
    printf("error");
    exit(0);
  }
  getchar(); // getchar() is used right after reading the integer to clear the input buffer, which eliminates any newline that was left after scanf("%d", &n)
  for (i = 0; i < n; i++)
  {
    printf("enter the a charecter: ");
    scanf(" %c", p + i); // scanf(" %c", p + i) ensures that we consume any whitespace characters, including newlines, before reading the actual characters.
  }
  for (i = 0; i < n; i++)
  {
    if ((*(p + i) == 'a') || (*(p + i) == 'e') || (*(p + i) == 'i') || (*(p + i) == 'o') || (*(p + i) == 'u') || (*(p + i) == 'A') || (*(p + i) == 'E') || (*(p + i) == 'I') || (*(p + i) == 'O') || (*(p + i) == 'U'))
    {
      vo++;
    }
  }
  printf("the number of vowel is %d", vo);
}