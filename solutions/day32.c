#include <stdio.h>
#define MAX 100
int stack[MAX],top=-1;
void push(int v){if(top<MAX-1)stack[++top]=v;else printf("Overflow\n");}
int pop(){if(top==-1){printf("Underflow\n");return -1;}return stack[top--];}
int topVal(){return top==-1?-1:stack[top];}
int main(){push(5);push(10);push(15);printf("Top:%d\n",topVal());pop();pop();pop();pop();return 0;}
