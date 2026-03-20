#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
int countLeaves(struct Node *r){if(!r)return 0;if(!r->left&&!r->right)return 1;return countLeaves(r->left)+countLeaves(r->right);}
int main(){
    struct Node *root=newNode(1);
    root->left=newNode(2);root->right=newNode(3);
    root->left->left=newNode(4);root->left->right=newNode(5);
    root->right->right=newNode(6);
    printf("Leaf nodes: %d\n",countLeaves(root));return 0;
}
