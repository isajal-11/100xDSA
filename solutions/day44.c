#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
void inorder(struct Node *r){if(r){inorder(r->left);printf("%d ",r->data);inorder(r->right);}}
void preorder(struct Node *r){if(r){printf("%d ",r->data);preorder(r->left);preorder(r->right);}}
void postorder(struct Node *r){if(r){postorder(r->left);postorder(r->right);printf("%d ",r->data);}}
int main(){
    struct Node *root=newNode(1);
    root->left=newNode(2);root->right=newNode(3);
    root->left->left=newNode(4);root->left->right=newNode(5);
    root->right->left=newNode(6);root->right->right=newNode(7);
    printf("Inorder: ");inorder(root);printf("\n");
    printf("Preorder: ");preorder(root);printf("\n");
    printf("Postorder: ");postorder(root);printf("\n");
    return 0;
}
