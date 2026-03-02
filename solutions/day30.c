#include <stdio.h>
#include <stdlib.h>
#include <math.h>
struct Term { float coeff; int exp; struct Term *next; };
struct Term* newTerm(float c, int e) { struct Term *t=malloc(sizeof(struct Term)); t->coeff=c; t->exp=e; t->next=NULL; return t; }
struct Term* addTerm(struct Term *head, float c, int e) {
    struct Term *nd=newTerm(c,e);
    if(!head||head->exp<e){nd->next=head;return nd;}
    struct Term *cur=head; while(cur->next&&cur->next->exp>e) cur=cur->next;
    nd->next=cur->next; cur->next=nd; return head;
}
void display(struct Term *h) { while(h){printf("%.0fx^%d",h->coeff,h->exp);if(h->next)printf(" + ");h=h->next;} printf("\n"); }
float evaluate(struct Term *h, float x) { float r=0; while(h){r+=h->coeff*pow(x,h->exp);h=h->next;} return r; }
int main() {
    struct Term *p=NULL;
    p=addTerm(p,3,3); p=addTerm(p,2,1); p=addTerm(p,5,0);
    display(p); printf("At x=2: %.0f\n",evaluate(p,2));
    return 0;
}
