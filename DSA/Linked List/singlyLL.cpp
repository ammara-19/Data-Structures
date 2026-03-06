#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node{
    int data;
    Node* next;
};
Node* list = NULL;

void insert (int val){
    Node* temp;
    temp = (Node*) malloc (sizeof(Node));
    temp -> data = val;
    temp -> next = NULL;
    if (list == NULL)
        list = temp;
    else{
        Node * cur = list;
        while (cur -> next != NULL)
            cur = cur -> next;
        cur ->next = temp;
    }
}

void search(int val){
    Node* cur = list;
    int pos = 1;
    while (cur != NULL){
        if (cur->data == val){
            cout << "Value " << val << " found at position " << pos << endl;
            return;
        }
        cur = cur->next;
        pos++;
    }
    cout << "Value " << val << " not found in the list" << endl;
}

void display(){
    if (list == NULL){
        cout <<"List is empty" <<endl;
        return;
    }
    Node* cur = list;
    while (cur != NULL){
        cout << cur->data <<" -> ";
        cur = cur->next;
    }
    cout << "NULL" <<endl;
}

void del(int val){
    if (list == NULL){
        cout <<"the list is empty";
        return;
    }
    Node* cur = list;
    if (val == list->data){     //deleting first node
        list = list->next;
        free (cur);
        return;
    }
    cur = list->next;
    Node* prev = list;
    while (cur != NULL){
        if (val == cur->data){
            prev->next=cur->next;
            free(cur);
            return;
        }
        prev= cur;          //or prev = prev->next
        cur = cur->next;    
    }
}

int main(){
    cout <<" Press:\n 1. Insert\n 2. Search\n 3. Delete\n 4. Display\n 5. EXIT" <<endl;
    int choice, val, n;
    while (true){
        cin >> choice;
        switch (choice){
        case 1:
            cout <<"How many values to enter? ";
            cin >>n;
            for (int i=1; i <=n; i++){
                cout <<"Enter the value: ";
                cin >> val;
                insert(val);
            }
            break;
        case 2:
            cout << "Enter value to search: ";
            cin >> val;
            search(val);
            break;
        case 3:
            cout <<"Enter the value to delete: ";
            cin >> val;
            del(val);
            break;        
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