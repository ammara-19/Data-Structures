#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int d) {
    data = d;
    next = nullptr;
    }
};

void printForward(Node* head) {
    if (head == nullptr) return;     
    cout << head->data << " ";       
    printForward(head->next);        
}

void printBackward(Node* head) {
    if (head == nullptr) return;     
    printBackward(head->next);      
    cout << head->data << " ";       
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);

    cout << "Forward: ";
    printForward(head);

    cout << "\nBackward: ";
    printBackward(head);

    return 0;
}
