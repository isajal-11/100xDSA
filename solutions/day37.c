#include <stdio.h>
#include <string.h>
#define MAX 100
struct PQNode{int priority;char data[50];};
struct PQNode pq[MAX];int pqSize=0;
void enqueue(int p,char *d){pq[pqSize].priority=p;strcpy(pq[pqSize].data,d);pqSize++;for(int i=pqSize-1;i>0&&pq[i].priority<pq[i-1].priority;i--){struct PQNode t=pq[i];pq[i]=pq[i-1];pq[i-1]=t;}}
void dequeue(){if(pqSize==0)return;printf("Dequeued:%s\n",pq[0].data);for(int i=0;i<pqSize-1;i++)pq[i]=pq[i+1];pqSize--;}
void display(){for(int i=0;i<pqSize;i++)printf("[%d] %s\n",pq[i].priority,pq[i].data);}
int main(){enqueue(3,"low");enqueue(1,"high");enqueue(2,"medium");display();dequeue();return 0;}
