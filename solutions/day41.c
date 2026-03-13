#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *next;};
struct Node *front=NULL,*rear=NULL;
void enqueue(int v){struct Node *nd=malloc(sizeof(struct Node));nd->data=v;nd->next=NULL;if(!rear){front=rear=nd;return;}rear->next=nd;rear=nd;}
int dequeue(){if(!front)return -1;int v=front->data;struct Node *t=front;front=front->next;if(!front)rear=NULL;free(t);return v;}
void display(){struct Node *c=front;while(c){printf("%d ",c->data);c=c->next;}printf("\n");}
int main(){enqueue(10);enqueue(20);enqueue(30);display();printf("Dequeue:%d\n",dequeue());display();return 0;}
