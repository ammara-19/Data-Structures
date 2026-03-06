#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
    Node* prev;
};
Node* list = NULL;

void insert (int val){
    Node* temp = new Node;     //Node* temp = new Node
    temp->data = val;
    temp->next = NULL;
    temp->prev = NULL;
    if (list == NULL)
        list = temp;
    else{
        Node* cur = list;
        while (cur->next != NULL)
            cur = cur->next;
        cur->next = temp;
        temp->prev = cur;
    }
}

void search(int val){
    Node* cur = list;
    int pos = 1;
    while (cur != NULL){
        if (val == cur->data){
            cout <<"value "<<val<<" found at position "<<pos<<endl; 
            return;
        }
        cur = cur->next;
        pos++;
    }
    cout <<"value "<<val<<" not found in the list";
}

void display(){
    if (list == NULL){
        cout <<" the list is empty " <<endl;
        return;
    }
    Node* cur = list;
    while (cur != NULL){
        cout <<cur->data <<" -> ";
        cur = cur->next;
    }
    cout <<"NULL";

    //reverse display
    while(cur->next != NULL)
        cur = cur->next;
    while(cur != NULL) {
        cout << cur->data << " <- ";
        cur = cur->prev;
    }
}

void Delete(int val){
    if (list == NULL) {
        cout << "List is empty\n";
        return;
    }
    Node* cur = list;
    if (cur->data == val) {
        list = cur->next;
        if (list != NULL) 
            list->prev = NULL;
        delete cur;
        return;
    }
    while (cur != NULL && cur->data != val)
        cur = cur->next;
    if (cur == NULL) 
        return;    
    if (cur->next != NULL)
        cur->next->prev = cur->prev;
    cur->prev->next = cur->next;
    delete cur;
}


int main(){
    cout <<" Press:\n 1. Insert\n 2. Search\n 3. Delete\n 4. Display\n 5. EXIT" <<endl;
    int choice, val, n;
    while (true){
        cin >> choice;
        switch (choice){
        case 1:{
            cout <<"How many values to enter? ";
            cin >>n;
            for (int i=1; i <=n; i++){
                cout <<"Enter the value:";
                cin >> val;
                insert(val);
            }
            break;
        }
        case 2:{
            cout << "Enter value to search: ";
            cin >> val;
            search(val);
            break;
        }
        case 3:{
            cout <<"Enter the value to delete: ";
            cin >> val;
            Delete(val);
            break;
        }
        case 4:
            display();
            break;
        case 5:
            cout <<"exiting program.." <<endl;
            return 0;
        default:
            cout << "Error! Invalid Choice.";
        }
    }
}


