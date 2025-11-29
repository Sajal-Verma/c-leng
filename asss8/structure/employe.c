#include <stdio.h>
#include <string.h>
struct emp
{
  int id;
  char name[10];
  char des[10];
  int salary;
};
typedef struct emp Emp;
Emp in()
{
  Emp e;
  printf("\n\n---enter the data of employe---\n\n");
  printf("id: ");
  scanf("%d", &e.id);
  getchar();// 
  printf("name: ");
  scanf("%s", e.name);
  printf("designation: ");
  scanf("%s", e.des);
  printf("salary: ");
  scanf("%d", &e.salary);
  return e;
}

void sal_max(Emp e[5])
{
  Emp s = e[0];
  int i = 0;
  for (i; i < 5; i++)
  {
    if (s.salary < e[i].salary)
    {
      s = e[i];
    }
  }
  printf("\n\n---max salary employe---\n\n");
  printf("id: %d\n", s.id);
  printf("name: %s\n", s.name);
}

void manager(Emp e[5])
{
  int i, ch = 0;
  char ma[] = "manager";//
  printf("\n\n---designation is manager---\n\n");
  for (i = 0; i < 5; i++)
  {
    if (strcmp(e[i].des, ma) == 0) // not working
    {
      printf("name: %s\n", e[i].name);
      printf("salary: %d\n", e[i].salary);
      printf("\n\n");
      ch = 1;
    }
  }
  if (ch == 0)
  {
    printf("\n\n---not found---\n\n");
  }
}
void dis(Emp e[5])
{
  int i;
  printf("\n\n---print data---\n\n");
  for (i = 0; i < 5; i++)
  {
    printf("id: %d\n", e[i].id);
    printf("name: %s\n", e[i].name);
    printf("designation: %s\n", e[i].des);
    printf("salary: %d\n", e[i].salary);
    printf("\n\n");
  }
}
void asen(Emp e[5])
{ 
  Emp temp;
  int i, j,ch=0; 
  for (i = 0; i < 5; i++)
  {
    for (j = 0; j < 4 - i; j++)
    {
      if (e[j].id > e[j + 1].id)
      {
        temp = e[j];
        e[j] = e[j + 1];
        e[j + 1] = temp;
        ch = 1;
      }
    }
    if (ch == 0)
    {
      break;
    }
  }
  dis(e);
}
void disn(Emp e[5])
{
  Emp temp;
  int i, j,ch=0;
  for (i = 0; i < 5; i++)
  {
    for (j = 0; j < 4 - i; j++)
    {
      if (e[j].salary < e[j + 1].salary)
      {
        temp = e[j];
        e[j] = e[j + 1];
        e[j + 1] = temp;
        ch = 1;
      }
    }
    if (ch == 0)
    {
      break;
    }
  }
  dis(e);
}
void main()
{
  Emp e[5];
  int i;
  for (i = 0; i < 5; i++)
  {
    e[i] = in();
  }
  sal_max(e);
  manager(e);
  asen(e);
  disn(e);
}