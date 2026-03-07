#include <stdio.h>
#define MAX 100
struct Queue{int arr[MAX];int front,rear,size;};
void init(struct Queue *q){q->front=0;q->rear=-1;q->size=0;}
void enqueue(struct Queue *q,int v){if(q->size<MAX){q->arr[++q->rear]=v;q->size++;}}
int dequeue(struct Queue *q){if(q->size==0)return -1;q->size--;return q->arr[q->front++];}
void display(struct Queue *q){for(int i=q->front;i<=q->rear;i++)printf("%d ",q->arr[i]);printf("\n");}
int main(){struct Queue q;init(&q);enqueue(&q,10);enqueue(&q,20);enqueue(&q,30);display(&q);printf("Dequeue:%d\n",dequeue(&q));display(&q);return 0;}
