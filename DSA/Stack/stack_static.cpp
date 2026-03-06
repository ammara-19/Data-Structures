#include <iostream>
using namespace std;

int Stack[10];
int Top = 0;

void push(int val){
    if (Top == 10){
        cout << "Stack overflow\n";
        return;
    }
    Stack[Top] = val;
    Top++;
}

int pop(){
    if (Top == 0){
        cout << "Stack underflow\n";
        return -1;
    }
    Top--;
    return Stack[Top];
}

void display() {
    if (Top == 0) {
        cout << "Stack is empty\n";
        return;
    }

    cout << "Stack elements: ";
    for (int i = 0; i < Top; i++) {
        cout << Stack[i] << " ";
    }
    cout << endl;
}

int main(){
    push(12);
    push(24);
    push(36);
    pop();
    display();  

    return 0;
}
