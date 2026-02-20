#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;


void push(int value) {
    Node* temp = new Node;
    temp->data = value;
    temp->next = top;
    top = temp;
}


void display() {
    if (top == NULL) {
        cout << "Stack is empty" << endl;
        return;
    }
    cout << "Top element: " << top->data << endl;
}


void pop() {
    if (top == NULL) {
        cout << "Stack underflow" << endl;
        return;
    }
    Node* temp = top;
    top = top->next;
    delete temp;
}

int main() {
    push(10);
    push(29);

    display();   
    pop();       
    display();   

    return 0;
}
