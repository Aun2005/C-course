#include<iostream>
#include<stdlib.h>
using namespace.std;
 struct Node{
    int data;
    Node* next;
    int temp;
 }
 Node* list = NULL;

 void insert(int value){
    Node* temp;
    temp = (Node*)malloc(sizeof(Node))
    temp -> data = data;
    temp -> next = NULL;

    if (list == NULL)
        list = temp;
    else{
        Node* cur = list;

        while(cur -> next!=NULL)
        cur = cur->next;
    cur ->next = temp;
    }
 }


int main()
{
    while(true)
    {
    int choice;
    int val; 
    cin >> choice;
    cout<<" 1- Insert \n 2-Search \n 3-Delete \n 4-Display \n 5- Exit" << endl;
    

    if (choice == 1)
    {
        cin >> val;
        insert(val);
    }
    else{
        cout<<"invalid choice" << endl;
    }
   }
} 