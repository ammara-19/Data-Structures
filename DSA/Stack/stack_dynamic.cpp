#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
};
Node* Top = NULL;

void Push(int val){
    Node* temp = new Node;
    temp->data = val;
    temp->next = Top;
    Top = temp;
} 

int Pop(){
    if (Top == NULL){
        cout <<"Stack underflow" <<endl;
        return -1;
    }
    int data = Top->data;
    Node* temp = Top;
    Top = Top->next;
    delete temp;
    return data;
}

void display(){
    Node* temp =Top;
    cout <<"Stack: "<<endl;
    while (temp!=NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
int main(){
    Push(10);
    Push(23);
    Push(44);
    display();
    Pop();
    display();
    return 0;
}
