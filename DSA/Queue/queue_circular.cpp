#include <iostream>
using namespace std;

const int MAX = 5;
int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(int val) {
    if ((rear + 1) % MAX == front) {
        cout << "Queue is full!" << endl;
        return;
    }
    if (front == -1)
        front = rear = 0;
    else 
        rear = (rear + 1) % MAX;
    queue[rear] = val;
}

int dequeue() {
    if (front == -1) {
        cout << "Queue is empty!" << endl;
        return -1;
    }
    int val = queue[front];
    if (front == rear)
        front = rear = -1;
    else 
        front = (front + 1) % MAX;
    return val;
}

void display() {
    if (front == -1) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Queue elements: ";
    int i = front;
    while (true) {
        cout << queue[i] << " ";
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    cout << endl;
}

int main() {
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
    enqueue(70);     

    return 0;
}
