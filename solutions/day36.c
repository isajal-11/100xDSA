#include <stdio.h>
#define MAX 5
struct CQueue{int arr[MAX];int front,rear,size;};
void init(struct CQueue *q){q->front=q->rear=-1;q->size=0;}
void enqueue(struct CQueue *q,int v){if(q->size==MAX){printf("Full\n");return;}q->rear=(q->rear+1)%MAX;q->arr[q->rear]=v;if(q->front==-1)q->front=0;q->size++;}
int dequeue(struct CQueue *q){if(q->size==0)return -1;int v=q->arr[q->front];q->front=(q->front+1)%MAX;q->size--;if(q->size==0){q->front=q->rear=-1;}return v;}
void display(struct CQueue *q){for(int i=0;i<q->size;i++)printf("%d ",q->arr[(q->front+i)%MAX]);printf("\n");}
int main(){struct CQueue q;init(&q);enqueue(&q,10);enqueue(&q,20);enqueue(&q,30);enqueue(&q,40);display(&q);dequeue(&q);enqueue(&q,50);enqueue(&q,60);display(&q);return 0;}
