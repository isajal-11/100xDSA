#include <stdio.h>
#define MAX 100
int heap[MAX],heapSize=0;
void swap(int *a,int *b){int t=*a;*a=*b;*b=t;}
void heapifyUp(int i){while(i>0&&heap[(i-1)/2]>heap[i]){swap(&heap[(i-1)/2],&heap[i]);i=(i-1)/2;}}
void heapifyDown(int i){int s=i,l=2*i+1,r=2*i+2;if(l<heapSize&&heap[l]<heap[s])s=l;if(r<heapSize&&heap[r]<heap[s])s=r;if(s!=i){swap(&heap[i],&heap[s]);heapifyDown(s);}}
void insert(int v){heap[heapSize++]=v;heapifyUp(heapSize-1);}
int extractMin(){int m=heap[0];heap[0]=heap[--heapSize];heapifyDown(0);return m;}
void display(){for(int i=0;i<heapSize;i++)printf("%d ",heap[i]);printf("\n");}
int main(){int v[]={5,3,8,1,9,2,7};for(int i=0;i<7;i++)insert(v[i]);display();printf("Min:%d\n",extractMin());display();return 0;}
