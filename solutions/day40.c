#include <stdio.h>
void swap(int *a,int *b){int t=*a;*a=*b;*b=t;}
void heapify(int arr[],int n,int i){int l=2*i+1,r=2*i+2,lg=i;if(l<n&&arr[l]>arr[lg])lg=l;if(r<n&&arr[r]>arr[lg])lg=r;if(lg!=i){swap(&arr[i],&arr[lg]);heapify(arr,n,lg);}}
void heapSort(int arr[],int n){for(int i=n/2-1;i>=0;i--)heapify(arr,n,i);for(int i=n-1;i>0;i--){swap(&arr[0],&arr[i]);heapify(arr,i,0);}}
void print(int arr[],int n){for(int i=0;i<n;i++)printf("%d ",arr[i]);printf("\n");}
int main(){int arr[]={12,11,13,5,6,7};heapSort(arr,6);print(arr,6);return 0;}
