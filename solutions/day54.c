#include <stdio.h>
#include <stdlib.h>
#define MAX 100
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
void zigzag(struct Node *root){
    if(!root)return;
    struct Node *q[MAX];int f=0,r=0,ltr=1;
    q[r++]=root;
    while(f<r){
        int sz=r-f,level[MAX],k=0;
        for(int i=0;i<sz;i++){struct Node *c=q[f++];level[k++]=c->data;if(c->left)q[r++]=c->left;if(c->right)q[r++]=c->right;}
        if(ltr)for(int i=0;i<k;i++)printf("%d ",level[i]);
        else for(int i=k-1;i>=0;i--)printf("%d ",level[i]);
        printf("\n");ltr=!ltr;
    }
}
int main(){
    struct Node *root=newNode(1);
    root->left=newNode(2);root->right=newNode(3);
    root->left->left=newNode(4);root->left->right=newNode(5);
    root->right->left=newNode(6);root->right->right=newNode(7);
    zigzag(root);return 0;
}
