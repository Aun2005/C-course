#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* next;

};
Node HT[10];



void insert(int value){
    int index = value % 10;
    if(HT[index].data == -1){
    HT[index].data = value;
    }
    else{
        Node*temp = new Node();
        temp ->data = value;
        temp->next = NULL;

        Node* cur = HT[index].next;

        if(cur == NULL){
            HT[index].next = temp;
        }
        else{
           while(cur->next != NULL){
            cur = cur->next;
           }
           cur->next = temp;
        }
    }
    
}

void display(){
    for(int i = 0;i<10;i++){
        if(HT[i].data = -1){
            cout<<"NULL"<<endl;
        }
        else{
            cout<< HT[i].data;
            Node*cur = HT[i].next;

            while(cur!= NULL){
                cout<<cur->data;
                cur = cur->next;

            }
            cout<< "NULL";
        }
        cout<<endl;
    }
}
int main(){
    for(int i = 0; i<10; i++){
        HT[i].data = -1;
        HT[i].next = NULL;
    }

    insert(15);
    insert(25);
    display();
    
}