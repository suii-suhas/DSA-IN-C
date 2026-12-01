#include<stdio.h>
#include<ctype.h>
#include<string.h>
char stack[50];
int top=-1;
int priority(char c){
    if(c=='^')return 3;
    else if(c=='*'||c=='/'||c=='%')return 2;
    else if(c=='+'||c=='-')return 1;
    else return 0;
}
void push(char c){
    stack[++top]=c;

}


char pop(){
    return stack[top--];
}
void convert(char infix[]){
    int i;
    char c;
    for(i=0;infix[i]!='\0';i++){
        c=infix[i];
        if(isalnum(c))
        printf("%c",c);
        else if(c=='(')
        push(c);
        else if(c==')'){
            while(stack[top]!='(')
            printf("%c",pop());
            pop();
    }
    else{
        while(top!=-1&&stack[top]!='c'&&priority(stack[top]>=priority(c)))
        printf("%c",pop());
        push(c);
    }
}
while(top!=-1)
    printf("%c",pop());
}
int main(){
    char infix[50];
    printf("Enter the infix expression: ");
    scanf("%s",infix);
    printf("The postfix expression is: ");
    convert(infix);
    return 0;
}