#include <stdio.h>
struct student
{
  int roll_no;
  char name[10];
  int total;
};
typedef struct student Stu;
Stu in()
{
  Stu s;
  printf("\n\n");
  printf("enter the roll_no ");
  scanf("%d", &s.roll_no);
  printf("enter the name ");
  scanf("%s", s.name);
  printf("enter the total ");
  scanf("%d", &s.total);
  return s;
}
void dis(Stu s)
{
  printf("\n\n---data of student---\n\n");
  printf("name: %s\n", s.name);
  printf("roll no: %d\n", s.roll_no);
  printf("total: %d\n", s.total);
}
void main()
{
  Stu s, s1;
  s = in();
  s1 = in();
  dis(s);
  dis(s1);
}