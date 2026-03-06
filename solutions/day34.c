#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
int stack[100],top=-1;
void push(int v){stack[++top]=v;}
int pop(){return stack[top--];}
int evaluate(char *expr){
    char tok[20];int i=0,j=0;
    while(expr[i]){
        if(expr[i]==' '){
            if(j>0){tok[j]='\0';j=0;
                if(isdigit(tok[0]))push(atoi(tok));
                else{int b=pop(),a=pop();
                    if(tok[0]=='+')push(a+b);
                    else if(tok[0]=='-')push(a-b);
                    else if(tok[0]=='*')push(a*b);
                    else push(a/b);}}
        }else tok[j++]=expr[i];
        i++;
    }
    return pop();
}
int main(){printf("%d\n",evaluate("2 3 + "));top=-1;printf("%d\n",evaluate("5 1 2 + 4 * + 3 - "));return 0;}
