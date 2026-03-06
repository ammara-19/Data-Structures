#include <iostream>
using namespace std;

const int MAX = 5;
int queue[MAX];
int front = 0, rear = 0;

void enqueue(int val){
    if (rear == MAX) {
        cout << "Queue is full!" << endl;
        return;
    }
    queue[rear] = val;
    rear++;
}

int dequeue(){
    if (front == rear) {
        cout << "Queue is empty!" << endl;
        return -1;
    }
    return queue[front];
    front++;
}

void display(){
    if (front == rear) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Queue elements: ";
    for (int i = front; i < rear; i++)
        cout << queue[i] << " ";
    cout << endl;
}

int main(){
    int val;

    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();       
    val = dequeue();
    cout << "Dequeued: " << val << endl; 
    display();       
    enqueue(40);
    enqueue(50);
    enqueue(60);     
    display();       
    return 0;
}
