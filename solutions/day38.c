#include <stdio.h>
#define MAX 100
struct Deque{int arr[MAX];int front,rear,size;};
void init(struct Deque *d){d->front=MAX/2;d->rear=MAX/2-1;d->size=0;}
void addFront(struct Deque *d,int v){d->arr[--d->front]=v;d->size++;}
void addRear(struct Deque *d,int v){d->arr[++d->rear]=v;d->size++;}
int removeFront(struct Deque *d){if(d->size==0)return -1;d->size--;return d->arr[d->front++];}
int removeRear(struct Deque *d){if(d->size==0)return -1;d->size--;return d->arr[d->rear--];}
void display(struct Deque *d){for(int i=d->front;i<=d->rear;i++)printf("%d ",d->arr[i]);printf("\n");}
int main(){struct Deque dq;init(&dq);addRear(&dq,10);addRear(&dq,20);addRear(&dq,30);addFront(&dq,5);addFront(&dq,1);display(&dq);printf("Front:%d Rear:%d\n",removeFront(&dq),removeRear(&dq));display(&dq);return 0;}
