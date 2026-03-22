#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
struct Node* insert(struct Node *r,int d){if(!r)return newNode(d);if(d<r->data)r->left=insert(r->left,d);else if(d>r->data)r->right=insert(r->right,d);return r;}
int search(struct Node *r,int t){if(!r)return 0;if(r->data==t)return 1;return t<r->data?search(r->left,t):search(r->right,t);}
int main(){
    struct Node *root=NULL;
    int v[]={5,3,7,1,4,6,8};
    for(int i=0;i<7;i++)root=insert(root,v[i]);
    int t[]={4,9,1,10};
    for(int i=0;i<4;i++)printf("Search %d: %s\n",t[i],search(root,t[i])?"Found":"Not Found");
    return 0;
}
