#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* rear = NULL;
Node* front = NULL;

void enqueue(int value){
    Node* temp = new Node();
    temp->data = value;
    temp->next = NULL;
    if (front == NULL){
        front = temp;

    }
    else{
        Node* cur = front;
        while(cur->next != NULL ){
            cur = cur->next;
        }
        cur->next = temp;
    }
}
void display() {
    if (front == NULL) {
        cout << "Queue is empty\n";
        return;
    }

    Node* temp = front;


    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);

    display();

}