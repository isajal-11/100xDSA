#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
int height(struct Node *r){if(!r)return 0;int l=height(r->left),rh=height(r->right);return 1+(l>rh?l:rh);}
int main(){
    struct Node *root=newNode(1);
    root->left=newNode(2);root->right=newNode(3);
    root->left->left=newNode(4);root->left->left->left=newNode(8);
    printf("Height: %d\n",height(root));
    return 0;
}
