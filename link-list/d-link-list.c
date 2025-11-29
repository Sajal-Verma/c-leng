#include <stdio.h>
#include <stdlib.h>
// define the node
struct node
{
  int data;
  struct node *next;
  struct node *pre;
};

typedef struct node Node;

// create the node
Node *no()
{
  Node *nn;
  int n;
  printf("enter value ");
  scanf("%d", &n);
  nn = (Node *)malloc(sizeof(Node));
  nn->data = n;
  nn->next = NULL;
  nn->pre = NULL;
  return nn;
}

Node *ins_e(Node *head)
{
  Node *newnode, *temp = head;
  while (temp->next != NULL)
    temp = temp->next;
  newnode = (Node *)malloc(sizeof(Node));

  printf("enter value ");
  scanf("%d", &newnode->data);
  newnode->next = NULL;
  temp->next = newnode;
  newnode->pre = temp;
  return head;
}

void dis(Node *head)
{
  Node *tmp = head;
  printf("\n---display list---\n\n");
  while (tmp != NULL)
  {
    printf("[ %d ]-->", tmp->data);
    tmp = tmp->next;
  }
  printf("\n\n");
}

void count(Node *head)
{
  Node *temp = head;
  int co = 0;
  while (temp != NULL)
  {
    co++;
    temp = temp->next;
  }
  printf("\ncount = %d\n", co);
}

Node *ins_g(Node *head)
{
  Node *newnode;
  newnode = (Node *)malloc(sizeof(Node));
  printf("enter value ");
  scanf("%d", &newnode->data);
  newnode->next = head;
  newnode->pre = NULL;
  head = newnode;
  return head;
}

Node *ins_p(Node *head, int pos)
{
  Node *newnode, *temp = head;
  while (pos > 2)
  {
    temp = temp->next;
    pos--;
  }
  newnode = (Node *)malloc(sizeof(Node));
  printf("enter a number");
  scanf("%d", &newnode->data);
  newnode->next = temp->next;
  newnode->pre = temp;
  temp->next = newnode;
  return head;
}
Node *d_f(Node *head)
{
  head = head->next;
  free(head->pre);
  head->pre = NULL;
  printf("\nf_f\n");
  return head;
}

Node *d_l(Node *head)
{
  Node *temp = head;
  while (temp->next->next != NULL)
  {
    temp = temp->next;
  }
  free(temp->next);
  temp->next = NULL;
  printf("\nll\n");
  return head;
}

Node *d_p(Node *head, int pos)
{
  Node *temp = head;
  while (pos > 1) // on the free node
  {
    temp = temp->next;
    pos--;
  }
  temp->pre->next = temp->next;
  temp->next->pre = temp->pre;
  free(temp);
  temp = NULL;
  return head;
}
void main()
{
  int i, n;
  printf("no. of element in link list ");
  scanf("%d", &n);
  Node *head;
  head = no();
  for (i = 1; i < n; i++)
  {
    head = ins_e(head);
  }
  dis(head);
  count(head);
  head = ins_g(head);
  dis(head);
  printf("enter the position");
  scanf("%d", &n);
  head = ins_p(head, n);
  dis(head);
  head = d_f(head);
  dis(head);
  head = d_l(head);
  dis(head);
  printf("enter the position");
  scanf("%d", &n);
  head = d_p(head, n);
  dis(head);
}