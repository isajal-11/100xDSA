#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
int postIdx;
int findIdx(int arr[],int s,int e,int v){for(int i=s;i<=e;i++)if(arr[i]==v)return i;return -1;}
struct Node* build(int in[],int post[],int s,int e){
    if(s>e)return NULL;
    struct Node *r=newNode(post[postIdx--]);
    if(s==e)return r;
    int idx=findIdx(in,s,e,r->data);
    r->right=build(in,post,idx+1,e);r->left=build(in,post,s,idx-1);
    return r;
}
void inorder(struct Node *r){if(r){inorder(r->left);printf("%d ",r->data);inorder(r->right);}}
int main(){
    int in[]={4,2,5,1,6,3,7},post[]={4,5,2,6,7,3,1};
    postIdx=6;struct Node *root=build(in,post,0,6);
    inorder(root);printf("\n");return 0;
}
