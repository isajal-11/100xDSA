#include <stdio.h>

int isMinHeap(int arr[],int n){
    for(int i=0;i<=(n-2)/2;i++){
        if(2*i+1<n&&arr[i]>arr[2*i+1])return 0;
        if(2*i+2<n&&arr[i]>arr[2*i+2])return 0;
    }
    return 1;
}

int main(){
    int v[]={1,3,5,7,9,8,10};
    int inv[]={1,3,5,7,9,2,10};
    printf("Valid min-heap: %s\n",isMinHeap(v,7)?"Yes":"No");
    printf("Valid min-heap: %s\n",isMinHeap(inv,7)?"Yes":"No");
    return 0;
}
