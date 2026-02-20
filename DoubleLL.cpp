#include<iostream>
#include<stdlib.h>
using namespace std;

struct Node{
    int data ;
    Node * next;
    Node * prev;
};
Node*list=NULL;

   
void insert(int value) {
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->data = value;
    temp->next = NULL;
    temp->prev = NULL;

   
    if (list == NULL) {
        list = temp;
        return;
    }

    
    Node* curr = list;
    while (curr->next != NULL) {
        curr = curr->next;
    }
    curr->next = temp;
    temp->prev = curr;
}

void search(int value) {
    Node* curr = list;

    while (curr != NULL) {
        if (curr->data == value) {
            cout << "Value FOUND: " << value << endl;
            return;
        }
        curr = curr->next;
    }
    cout << "Value NOT FOUND" << endl;
}
void deleteNode( int value) {
    Node* curr = list;

    while (curr != NULL) {
        if (curr->data == value) {

            if (curr == list) {      //for first node
                list = curr->next;
                if (list != NULL)
                    list->prev = NULL;
            }
            else {
                curr->prev->next = curr->next;      //for middle and last node
                if (curr->next != NULL)
                    curr->next->prev = curr->prev;
            }

            delete curr;
            cout << "Value DELETED: " << value << endl;
            return;
        }
        curr = curr->next;
    }
    cout << "Value NOT FOUND to delete" << endl;
}

void display() {
    Node* curr = list;

    cout << "List: ";
    while (curr != NULL) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}



int main() {
    int choice;
    int value;

    while (true) {
        cout << "\n1- Insert\n2- Delete\n3- Search\n4- Display\n5- Exit\n";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> value;
            insert(value);
        }
        else if (choice == 2) {
            cout <<"Enter value to delete"<<endl;
            cin >> value;
            deleteNode(value);
        }
        else if (choice == 3){
            cout << "Enter value to search"<<endl;
            cin >> value;
            search(value);
        }
        else if (choice == 4) {
            display();

        }
        else if (choice == 5){
            break;
        }
        else {
            cout << "Invalid choice" << endl;
        }
    }

    return 0;
}
