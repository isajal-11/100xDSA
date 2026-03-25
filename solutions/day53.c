#include <stdio.h>
#include <stdlib.h>
#define MAX 100
struct Node{int data;struct Node *left,*right;};
struct Node* newNode(int d){struct Node *n=malloc(sizeof(struct Node));n->data=d;n->left=n->right=NULL;return n;}
int colData[MAX][MAX],colCount[MAX],minCol,maxCol;
void findVertical(struct Node *r,int col){
    if(!r)return;
    if(col<minCol)minCol=col;if(col>maxCol)maxCol=col;
    int idx=col+50;colData[idx][colCount[idx]++]=r->data;
    findVertical(r->left,col-1);findVertical(r->right,col+1);
}
int main(){
    struct Node *root=newNode(1);
    root->left=newNode(2);root->right=newNode(3);
    root->left->left=newNode(4);root->left->right=newNode(5);
    root->right->left=newNode(6);root->right->right=newNode(7);
    minCol=maxCol=0;
    for(int i=0;i<MAX;i++)colCount[i]=0;
    findVertical(root,0);
    for(int c=minCol;c<=maxCol;c++){int idx=c+50;printf("Col %d: ",c);for(int i=0;i<colCount[idx];i++)printf("%d ",colData[idx][i]);printf("\n");}
    return 0;
}
