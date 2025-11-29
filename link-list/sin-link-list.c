#include <stdio.h>
#include <stdlib.h>
// create the structucr of node
struct node
{
  int data;
  struct node *next;
};

// change the name of type
typedef struct node Node;

// display the link list
void dis(Node *head)
{
  Node *tmp = head;
  while (tmp != NULL)
  {
    printf("%d\n", tmp->data);
    tmp = tmp->next;
  }
}


// count how many nodes the here
int count(Node *head)
{
  Node *temp = head;
  int co = 0;
  while (temp != NULL)
  {
    co++;
    temp = temp->next;
  }
  printf("\ncount = %d\n", co);
  return co;
}


// insret a node at the beging
Node *ins_g(Node *head)
{
  Node *newnode;
  newnode = (Node *)malloc(sizeof(Node));
  printf("enter a number");
  scanf("%d", &newnode->data);
  newnode->next = head;
  head = newnode;
  return head;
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
      while (temp != NULL)
      {
        temp = temp->next;
      }
      temp->next = new;
    }
  }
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
  temp->next = newnode;
  return head;
}
Node *d_f(Node *head)
{
  Node *temp = head;
  head = head->next;
  free(temp);
  temp = NULL;
  printf("\nf_f\n");
  return head;
}
Node *d_l(Node *head)
{
  Node *temp = head, *ptr;
  while (temp->next->next != NULL)
  {
    temp = temp->next;
  }
  ptr = temp->next;
  free(ptr);
  ptr = NULL;
  temp->next = NULL;
  printf("\nll\n");
  return head;
}
Node *d_p(Node *head, int pos)
{
  Node *fre, *temp = head;
  while (pos > 2)
  {
    temp = temp->next;
    pos--;
  }
  fre = temp->next;
  temp->next = temp->next->next;
  free(fre);
  fre = NULL;
  return head;
}
Node *re(Node *head, int n)
{
  int i;
  for (i = 0; i < n - 2; i++)
  {
    Node *temp = head;
    while (temp->next->next != NULL)
    {
      temp = temp->next;
    }
    temp->next->next = head;
    head = temp->next;
    temp->next = NULL;
  }
  return head;
}
void main()
{
  int n, i;
  Node *head;
  head = NULL;
  printf("enter the number of node: ");
  scanf("%d", &n);
  for (i = 0; i < n; i++){
    head = append(head);
  }
  dis(head);
}
