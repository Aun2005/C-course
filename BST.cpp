#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
};

Node* Root = nullptr;

Node* insert(Node* cur , int value){
    if(cur == nullptr){
        Node* temp = new Node();
        temp->data = value;
        temp->left = nullptr;
        temp->right = nullptr;
        return temp;
    }

    if(value > cur->data){
        cur->right = insert(cur->right, value);
    }
    else{
        cur->left = insert(cur->left, value);
    }

    return cur;   
}

void PreOrder(Node* cur){
    if(cur != nullptr){
        cout << cur->data << " ";
        PreOrder(cur->left);
        PreOrder(cur->right);
    }
}

void InOrder(Node* cur){
    if(cur != nullptr){
        InOrder(cur->left);
        cout << cur->data << " ";
        InOrder(cur->right);
    }
}

void PostOrder(Node* cur){
    if(cur != nullptr){
        PostOrder(cur->left);
        PostOrder(cur->right);
        cout << cur->data << " ";
    }
}
bool Search(Node* cur, int key){
    if(cur == nullptr){
        return false;  
    }

    if(cur->data == key){
        return true;    
    }
    else if(key < cur->data){
        return Search(cur->left, key);
    }
    else{
        return Search(cur->right, key);
    }
}

int main(){

    int choice = 0;

    do{
        cout << "\nChoose the Function\n";
        cout << "1- Insert\n";
        cout << "2- Display\n";
        cout << "3- Search"
        cout << "3- Exit\n";

        cin >> choice;

        switch(choice){

        case 1:{
            cout << "Enter a Number\n";
            int value;
            cin >> value;
            Root = insert(Root, value);
            break;
        }

        case 2:{
            cout << "Enter display function you want to use\n";
            cout << "1- PreOrder\n";
            cout << "2- InOrder\n";
            cout << "3- PostOrder\n";

            int ch;
            cin >> ch;

            if(ch == 1)
                PreOrder(Root);
            else if(ch == 2)
                InOrder(Root);
            else if(ch == 3)
                PostOrder(Root);
            else
                cout << "Invalid Choice";

            cout << endl;
            break;
        }
        case 3:{
    cout << "Enter value to search: ";
    int key;
    cin >> key;

    if(Search(Root, key))
        cout << "Value Found\n";
    else
        cout << "Value Not Found\n";

    break;


        case 4:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Sahi choice Daalo\n";
        }

        
       
}


    } while(choice != 4);

    return 0;
}
