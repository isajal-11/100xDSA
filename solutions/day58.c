#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
int preIdx=0;
int findIdx(int arr[],int s,int e,int v){for(int i=s;i<=e;i++)if(arr[i]==v)return i;return -1;}
struct Node* build(int pre[],int in[],int s,int e){
    if(s>e)return NULL;
    struct Node *r=newNode(pre[preIdx++]);
    if(s==e)return r;
    int idx=findIdx(in,s,e,r->data);
    r->left=build(pre,in,s,idx-1);r->right=build(pre,in,idx+1,e);
    return r;
}
void inorder(struct Node *r){if(r){inorder(r->left);printf("%d ",r->data);inorder(r->right);}}
int main(){
    int pre[]={1,2,4,5,3,6,7},in[]={4,2,5,1,6,3,7};
    preIdx=0;struct Node *root=build(pre,in,0,6);
    inorder(root);printf("\n");return 0;
}
