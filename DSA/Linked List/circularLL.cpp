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
    if (list == NULL){
        list = temp;
        temp->next = list;
    }
    else{
        Node* cur = list;
        while (cur->next != list)
            cur = cur -> next;
        cur->next = temp;
        temp->next = list;
    }
}

void search(int val){
        if (list == NULL){
        cout << "List is empty" << endl;
        return;
        }
    Node* cur = list;
    int pos = 1;
    do{
        if (cur->data == val){
            cout << "Value " << val << " found at position " << pos << endl;
            return;
        }
        cur = cur->next;
        pos++;
    } while (cur != list);
    cout << "Value " << val << " not found in the list" << endl;
}

void display(){
    if (list == NULL){
        cout <<"List is empty" <<endl;
        return;
    }
    Node* cur = list;
    do{
        cout << cur->data <<" -> ";
        cur = cur->next;
    } while (cur != list);
    cout << "back to first" <<endl;
}

void del(int val){
    if (list == NULL){
        cout <<"the list is empty";
        return;
    }
    Node* cur = list;
    Node* prev = NULL;
    if (val == cur->data){
        if(cur->next == list){
            list = NULL;
            free (cur);
            return;
        }
        Node* last = list;
        while (last->next != list)
            last = list->next;
        list = list->next;
        last->next = list;
        free (cur);
        return;
    }
    prev = list;
    cur = list->next;
    Node* prev = list;
    while (cur != list){
        if (val == cur->data){
            prev->next = cur->next;
            free(cur);
            return;
        }
        prev = cur;          //or prev = prev->next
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


