#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* list = NULL;


void insert(int value) {
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->data = value;

    if (list == NULL) {
        list = temp;
        temp->next = list;   // circular link
    } else {
        Node* curr = list;
        while (curr->next != list) {
            curr = curr->next;
        }
        curr->next = temp;
        temp->next = list;   // circular link
    }
}


void Display() {
    if (list == NULL) {
        cout << "List is empty. Nothing to display.\n";
        return;
    }

    Node* curr = list;
    do {
        cout << curr->data << " ";
        curr = curr->next;
    } while (curr != list);

    cout << endl;
}


void Search(int key) {
    if (list == NULL) {
        cout << "List is empty. Search not possible.\n";
        return;
    }

    Node* curr = list;
    int position = 1;

    do {
        if (curr->data == key) {
            cout << "Value " << key << " found at position " << position << endl;
            return;
        }
        curr = curr->next;
        position++;
    } while (curr != list);

    cout << "Value not found in the list.\n";
}

 
void Delete(int value) {
    if (list == NULL) {
        cout << "List is empty.\n";
        return;
    }

    Node* curr = list;
    Node* prev = NULL;

    //  Case 1: Only one node 
    if (list->next == list && list->data == value) {
        free(list);
        list = NULL;
        return;
    }

    // Case 2: Delete head
    if (list->data == value) {
        Node* last = list;
        while (last->next != list) {
            last = last->next;
        }
        last->next = list->next;
        Node* temp = list;
        list = list->next;
        free(temp);
        return;
    }

    //  Case 3: Delete middle or last 
    prev = list;
    curr = list->next;

    while (curr != list) {
        if (curr->data == value) {
            prev->next = curr->next;
            free(curr);
            return;
        }
        prev = curr;
        curr = curr->next;
    }

    cout << "Value not found.\n";
}

int main() {
    int choice, value;

    while (true) {
        cout << "\n---- MENU ----\n";
        cout << "1. Insert\n2. Display\n3. Search\n4. Delete\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                insert(value);
                break;

            case 2:
                Display();
                break;

            case 3:
                cout << "Enter value to search: ";
                cin >> value;
                Search(value);
                break;

            case 4:
                cout << "Enter value to delete: ";
                cin >> value;
                Delete(value);
                break;

            case 5:
                exit(0);

            default:
                cout << "Invalid choice!\n";
        }
    }
    return 0;
}