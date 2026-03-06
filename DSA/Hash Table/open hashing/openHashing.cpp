#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};
Node HT[10];
int SIZE = 10;

void initHashTable(){
    for (int i = 0; i < SIZE; i++) {
        HT[i].data = -1;
        HT[i].next = NULL;
    }
}

void insert(int key){
    int index = key % SIZE;
    if (HT[index].data == -1) {
        HT[index].data = key;
        return;
    }
    Node* temp = new Node;
    temp->data = key;
    temp->next = NULL;
    Node* p = HT[index].next;
    if (p == NULL){             //no chain at first node
        HT[index].next = temp;
        return;
    }
    while (p->next != NULL)     //insert at end
        p = p->next;
    p->next = temp;
}

void search(int key){
    int index = key % SIZE;
    if (HT[index].data == key){
        cout << "key " << key << " found at position 1"<<endl;
        return;
    }
    Node* cur = HT[index].next;
    int pos = 2;
    while (cur != NULL){
        if (cur->data == key){
            cout << "key " << key << " found at position " << pos << endl;
            return;
        }
        cur = cur->next;
        pos++;
    }
    cout << "key " << key << " not found\n";
}

void display(){
    for (int i = 0; i < SIZE; i++) {
        cout <<"HT["<< i <<"] -> ";
        if(HT[i].data != -1){
            cout <<HT[i].data;
            Node* cur = HT[i].next;
            while (cur != NULL){
                cout <<" -> " <<cur->data;
                cur = cur->next;
            }
        }
        cout <<endl;
    }
}

int main(){
    initHashTable();
    insert(3);
    insert(4);
    insert(5);
    insert(6);
    insert(7);
    insert(14);
    search(3);
    display();
}
