#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};
Node* front = NULL;
Node* rear  = NULL;   

void enqueue(int val) {
    Node* temp = new Node;
    temp->data = val;
    temp->next = NULL;
    if (front == NULL)         
        front = rear = temp;
    else{
        rear->next = temp;     
        rear = temp;           
    }
}

int dequeue(){
    if (front == NULL) {       
        cout << "Queue is empty!" << endl;
        return -1;
    }
    Node* cur = front;
    int val = cur->data;             
    front = front->next;    
    if (front == NULL)         
        rear = NULL;
    delete cur;                   
    return val;
}

void display() {
    if (front == NULL) {
        cout << "Queue is empty" << endl;
        return;
    }
    Node* cur = front;
    while (cur != NULL) {
        cout << cur->data << " -> ";
        cur = cur->next;
    }
    cout << "NULL" << endl;
}

int main() {
    int val;
    enqueue(10);
    enqueue(23);
    enqueue(44);
    display();
    cout << "Dequeued: " << dequeue() << endl;
    display();
    return 0;
}