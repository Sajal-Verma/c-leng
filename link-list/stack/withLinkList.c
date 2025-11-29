#include <stdio.h>
#include <stdlib.h>

struct stack
{
  int data;
  struct top *next;
};

typedef struct stack Stack;

Stack *push(Stack *top)
{
  Stack *new = (Stack *)malloc(sizeof(Stack));
  if (new == NULL)
    printf("the stack is full\n");
  else
  {
    int n;
    printf("push the element: ");
    scanf("%d", &n);
    if (top == NULL)
    {
      new->data = n;
      new->next = NULL;
      top = new;
    }
    else
    {
      new->data = n;
      new->next = top;
      top = new;
    }
  }
  return top;
}

Stack *pop(Stack *top)
{
  if (top == NULL)
    printf("the given stack is empty\n ");
  else
  {
    Stack *temp = top;
    printf("%d\n", top->data);
    top = temp->next;
    free(temp);
    temp = NULL;
  }
  return top;
}

void display(Stack *top)
{
  if (top == NULL)
    printf("the stack is empty\n\n");
  else
  {
    Stack *temp = top;
    while (temp != NULL)
    {
      printf("|%d|\n", temp->data);
      temp = temp->next;
    }
  }
}

void main()
{
  int i, n;
  Stack *top;
  top = NULL;
  display(top);
  printf("enter the no. of element");
  scanf("%d", &n);
  for (i = 0; i < n; i++)
    top = push(top);
  display(top);
  top = pop(top);
  display(top);
}