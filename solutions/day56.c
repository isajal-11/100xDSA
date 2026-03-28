#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
int isMirror(struct Node *l,struct Node *r){if(!l&&!r)return 1;if(!l||!r)return 0;return l->data==r->data&&isMirror(l->left,r->right)&&isMirror(l->right,r->left);}
int isSymmetric(struct Node *r){return !r||isMirror(r->left,r->right);}
int main(){
    struct Node *r1=newNode(1);r1->left=newNode(2);r1->right=newNode(2);
    r1->left->left=newNode(3);r1->left->right=newNode(4);r1->right->left=newNode(4);r1->right->right=newNode(3);
    printf("Symmetric: %s\n",isSymmetric(r1)?"Yes":"No");
    struct Node *r2=newNode(1);r2->left=newNode(2);r2->right=newNode(2);
    r2->left->right=newNode(3);r2->right->right=newNode(3);
    printf("Symmetric: %s\n",isSymmetric(r2)?"Yes":"No");
    return 0;
}
