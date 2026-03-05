#include <stdio.h>
#include <ctype.h>
char stack[100];int top=-1;
void push(char c){stack[++top]=c;}
char pop(){return stack[top--];}
char peek(){return stack[top];}
int isEmpty(){return top==-1;}
int prec(char op){if(op=='+'||op=='-')return 1;if(op=='*'||op=='/')return 2;if(op=='^')return 3;return 0;}
void infixToPostfix(char *e,char *r){
    int k=0;
    for(int i=0;e[i];i++){
        char c=e[i];
        if(isalnum(c))r[k++]=c;
        else if(c=='(')push(c);
        else if(c==')'){while(!isEmpty()&&peek()!='(')r[k++]=pop();pop();}
        else{while(!isEmpty()&&prec(peek())>=prec(c))r[k++]=pop();push(c);}
    }
    while(!isEmpty())r[k++]=pop();r[k]='\0';
}
int main(){char r[100];top=-1;infixToPostfix("A+B*C",r);printf("%s\n",r);top=-1;infixToPostfix("(A+B)*C",r);printf("%s\n",r);return 0;}
