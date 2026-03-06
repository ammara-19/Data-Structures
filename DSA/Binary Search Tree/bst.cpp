#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
};
Node* Root = NULL;

Node* insert(Node* cur, int val){
    if (cur == NULL){
        Node* temp = new Node;
        temp->data = val;
        temp->left = NULL;
        temp->right = NULL;
        return temp;
    }
    if (val > cur->data)
        cur->right = insert(cur->right, val);
    else
        cur->left = insert(cur->left, val);
    return cur;
}
void search(Node* cur, int val){
    if (cur == NULL){
        cout << "value not found";
        return;
    }
    if (cur->data == val){
        cout << "value found";
        return;
    }

    if (val < cur->data)
        search(cur->left, val);
    else
        search(cur->right, val);
}

void PreOrder(Node* cur){
    if (cur != NULL) {
        cout << cur->data << " ";
        PreOrder(cur->left);
        PreOrder(cur->right);
    }
}

void PostOrder(Node* cur){
    if (cur != NULL) {
        PostOrder(cur->left);
        PostOrder(cur->right);
        cout << cur->data << " ";
    }
}

void InOrder(Node* cur){
    if (cur != NULL) {
        InOrder(cur->left);
        cout << cur->data << " ";
        InOrder(cur->right);
    }
}

Node* del(Node* cur, int val){
    if (cur == NULL){
        cout <<"Value not found ";
        return NULL;
    }
    if (cur->data == val){
        if (cur->left == NULL && cur->right == NULL){       //no child
            delete cur;
            return NULL;
        }
        if (cur->left == NULL && cur->right != NULL){       //one child at right
            Node* temp = cur->right;
            delete cur;
            return temp;
        }
        if (cur->left != NULL && cur->right == NULL){       //one child at left
            Node* temp = cur->left;
            delete cur;
            return temp;
        }
        if(cur->left != NULL && cur->right != NULL){        //more than one child
            Node* temp = cur->right;
            while(temp->left != NULL)
                temp = temp->left;
            cur->data = temp->data;
            cur->right = del(cur->right, temp->data);
            return cur;
        }
    }
    if (val < cur->data)
        cur->left = del(cur->left, val);
    else
        cur->right = del(cur->right, val);
    cout <<"value deleted!";
    return cur;
}

int main(){
    cout <<" Press:\n 1. insert\n 2. search\n 3. delete\n 4. PreOrder Traversal \n 5. PostOrder Traversal\n 6. InOrder Traversal\n 7. EXit" <<endl;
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
                Root = insert(Root, val);
            }
            break;
        }
        case 2:{
            cout << "Enter value to search: ";
            cin >> val;
            search(Root, val);
            break;
        }
        case 3:{
            cout << "Enter value to delete: ";
            cin >> val;
            Root = del(Root, val);
            break;
        }
        case 4:
            cout <<"PreOrder Traversal: ";
            PreOrder(Root);
            cout <<endl;
            break;
        case 5:
            cout <<"PostOrder Traversal: ";
            PostOrder(Root);
            cout <<endl;
            break;
        case 6:
            cout <<"InOrder Traversal: ";
            InOrder(Root);
            cout <<endl;
            break;
        case 7:
            cout <<"EXIT...";
            return 0;

        default:
            cout << "Error! Invalid Choice.";
        }
    }
}