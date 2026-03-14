#include <stdio.h>
#define MAX 100
int queue[MAX],qF=0,qR=-1,qSz=0;
int stack[MAX],top=-1;
void enqueue(int v){queue[++qR]=v;qSz++;}
int dequeue(){qSz--;return queue[qF++];}
void push(int v){stack[++top]=v;}
int pop(){return stack[top--];}
void reverseQueue(){while(qSz>0)push(dequeue());qF=0;qR=-1;while(top>=0)enqueue(pop());}
void print(){for(int i=qF;i<=qR;i++)printf("%d ",queue[i]);printf("\n");}
int main(){int v[]={1,2,3,4,5};for(int i=0;i<5;i++)enqueue(v[i]);print();reverseQueue();print();return 0;}
