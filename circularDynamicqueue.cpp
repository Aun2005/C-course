#include<iostream> //it is circular dynamic queue
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;

void enqueue(int value) {

    Node* temp = new Node();
    temp->data = value;
    temp->next = NULL;

    
    if (front == NULL) {
        front = rear = temp;
        rear->next = front;   
    }
    else {
        rear->next = temp;
        rear = temp;
        rear->next = front;   
    }
}

void dequeue() {

    if (front == NULL) {
        cout << "Queue Underflow";
        return;
    }

    cout << "Dabba Deleted: " << front->data << endl;

    
    if (front == rear) {
        delete front;
        front = rear = NULL;
    }
    else {
        Node* temp = front;
        front = front->next;
        rear->next = front;   
        delete temp;
    }
}

void display() {

    if (front == NULL) {
        cout << "Queue is empty";
        return;
    }

    Node* temp = front;


    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != front);

    cout << endl;
}

int main() {

    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();

    dequeue();
    display();

    return 0;
}
