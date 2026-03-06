#include <iostream>
using namespace std;

char Stack[10];
int Top = 0;

void push(char val){
    Stack[Top++] = val;
}

char pop(){
    return Stack[--Top];
}

int precedence(char op){
    switch(op){
        case '*':
        case '/':
        case '%': return 6;

        case '+':
        case '-': return 5;

        case '<':
        case '>': return 4;

        case '=':
        case '!': return 3;

        case '&': return 2;

        case '|': return 1;

        default: return 0;
    }
}

void infixToPostfix(string infix){
    string postfix = "";

    for(int i=0;i<infix.length();i++){
        char c = infix[i];

        if((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'))
            postfix += c;
        
        else if(c == '(')
            push(c);
        
        else if(c == ')'){
            while(Stack[Top-1] != '(')
                postfix += pop();
            pop(); 
        }

        else{
            while(Top != 0 && precedence(Stack[Top-1]) >= precedence(c))
                postfix += pop();
            push(c);
        }
    }
    while(Top!=0)
        postfix += pop();

    cout<<"Postfix: "<<postfix;
}

int main(){
    string infix;
    cout<<"Enter Infix: ";
    cin>>infix;

    infixToPostfix(infix);
}