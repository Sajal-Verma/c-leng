#include<stdio.h>
#define size 10
int top = -1;
int stack[size];

int isFull(){
  if(top  == size-1)
    return 1;
  else 
    return 0;
}

int isEmpty(){
  if(top == -1)
    return 1;
  else 
    return 0;
}

void push(){
  if(isFull())
    printf("the given stack is full");
  else 
    top++;
  printf("push a number: ");
  scanf("%d",&stack[top]);
}

void pop(){
  if(isEmpty())
    printf("the given stack is empty");
  else{
    printf("pop = %d \n",stack[top]);
    top--;
  }
}

void display(){
  if(top ==  -1)
    printf("the stack is empty");
  else{
  int i,temp = top;
  for(i=top;i>=0;i--)
    printf("|%d|\n", stack[i]);
  }
  printf("\n\n");
}

void main(){
  int n,i;
  printf("enter the no. number:");
  scanf("%d",&n);
  for(i=0;i<n;i++)
    push();
  display();
  pop();
  display();
  
  printf("enter the no. number:");
  scanf("%d", &n);
  for (i = 0; i < n; i++)
    push();
  display();
  pop();
  display();
}