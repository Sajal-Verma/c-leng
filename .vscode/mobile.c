#include<stdio.h>
#include<stdlib.h>

int n = 0;

struct obile
{
  int id;
  char essu[15];
  char name[15];
};

typedef struct obile Mobile;

struct node
{
  Mobile record;
  struct node * pre;
  struct node * next;
};

typedef struct node Node;

Node *enter(Node *n_req){
 n_req->record.id = n;
 printf("enter the essu:");
 scanf("%s",n_req->record.essu);
 printf("enter the name of customer:");
 scanf("%s",n_req->record.name);
 return n_req;
}

Node *create(Node *head)
{
  n++;
  Node *n_req;
  n_req = (Node *)malloc(sizeof(Node));
  n_req = enter(n_req);
  n_req->next = NULL;
  n_req->pre = NULL;
  if(head == NULL){
    head = n_req;
    return head;
  }
  else
  {
    Node *temp = head;
    while(temp->next != NULL){
      temp = temp->next;
    }
    temp->next = n_req;
    n_req->pre = temp->next;
    return head;
  }
}

void dis(Node *head)
{
  Node *tmp = head;
  printf("\n---display list---\n\n");
  printf("\n--------------------------------------\n");
  printf("\tid\tessu\tcustomer name");
  printf("\n--------------------------------------\n");
  while (tmp != NULL)
  {
    printf("\t%d\t%s\t%s\n",tmp->record.id,tmp->record.essu,tmp->record.name);
    tmp = tmp->next;
  }
  printf("\n\n");
}

void main()
{
  Node *head = NULL;
  while (1)
  {
    printf("\n1 for create rqueste");
    printf("\n2 for display");
    printf("\n3 for exit");
    int n;
    scanf("%d",&n);
    switch (n)
    {
    case 1 :
      head = create(head);
      break;
    case 2:
      dis(head);
      break;
    case 3:
      exit(0);
    default:
      printf("enter right chosice");
      break;
    }
  }
}