#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* list = NULL;

void insert(int val) {
    Node* temp = new Node();   // it creates a new node
    temp->data = val;
    temp->next = NULL;

    if (list == NULL) {
        list = temp;
    } else {
        Node* cur = list;
        while (cur->next != NULL) {
            cur = cur->next;
        }
        cur->next = temp;
    }
}

void display() {
    Node* cur = list;
    while (cur != NULL) {
        cout << cur->data << " -> ";
        cur = cur->next;
    }
    cout << "NULL" << endl;
}


void search(int c){
    if (list==NULL)
    {
        cout<<"List is Emptyso The Search is not Possible."<<endl;
        return;
    }
    Node*curr=list;
    int Position = 1;
    while (curr!=NULL)
    {
        if (curr->data==c)
        {
            cout<<"Value"<<  c <<"Found At Position"<< Position <<endl;
            return;
        }
         curr=curr->next;
         Position++;
    }
    cout<<"Value Not Found in the List"<<endl;
 }
 void Delete(int val){
    if (list == NULL){
        cout << "Empty List"<< endl;
        return;
    }
    Node* curr = list;
    
    if(val == list->data){
        list = list->next;
        free(curr);
        return;
    }
    curr = list->next;
    Node *prev = list;

    while (curr!=NULL){
        if(val == curr->data){
            prev->next = curr ->next;
            free(curr);
            return;
        }
        curr = curr->next;
        prev = prev->next;
    }
    
 }
 

int main() {
    int choice;
    int val;

    while (true) {
        cout << "\n1- Insert\n2- Display\n3- Search\n4- Delete\n5- Exit\n";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> val;
            insert(val);
        }
        else if (choice == 2) {
            display();
        }
        else if (choice == 3){
            cout << "Enter value to search"<<endl;
            cin >> val;
            search(val);
        }
        else if (choice == 4) {
            cout <<"Enter value to delete"<<endl;
            cin >> val;
            Delete(val);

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
