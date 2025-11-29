#include <stdio.h>
#include <stdlib.h>
struct node
{
  int data;
  struct node *next;
};

typedef struct node Node;
void dis(Node *head)
{
  Node *tmp = head;
  while (tmp != NULL)
  {
    printf("|%d|-->", tmp->data);
    tmp = tmp->next;
  }
}

Node *append(Node *head)
{
  Node *new, *temp = head;
  new = (Node *)malloc(sizeof(Node));
  if (new == NULL)
  {
    printf("error");
    exit(1);
  }
  else
  {
    printf("enter a number: ");
    scanf("%d", &new->data);
    new->next = NULL;
    if (head == NULL)
    {
      head = new;
    }
    else
    {
      while (temp->next != NULL)
      {
        temp = temp->next;
      }
      temp->next = new;
    }
  }
  return head;
}

Node *rev(Node *head)
{
  Node *cru = head , *pre = NULL;
  while (cru != NULL)
  {
    Node *temp  = cru->next;
    cru->next = pre;
    pre = cru ;
    cru = temp;
  }
  return pre;
}
void main()
{
  int n, i;
  Node *head;
  head = NULL;
  printf("enter the number of node: ");
  scanf("%d", &n);
  for (i = 0; i < n; i++)
  {
    head = append(head);
  }
  dis(head);
  head = append(head);
  dis(head);
  head = rev(head);
  dis(head);
}