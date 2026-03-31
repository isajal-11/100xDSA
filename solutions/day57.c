#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
void mirror(struct Node *r){if(!r)return;struct Node *t=r->left;r->left=r->right;r->right=t;mirror(r->left);mirror(r->right);}
void inorder(struct Node *r){if(r){inorder(r->left);printf("%d ",r->data);inorder(r->right);}}
int main(){
    struct Node *root=newNode(1);root->left=newNode(2);root->right=newNode(3);
    root->left->left=newNode(4);root->left->right=newNode(5);
    printf("Before: ");inorder(root);printf("\n");
    mirror(root);
    printf("After:  ");inorder(root);printf("\n");
    return 0;
}
