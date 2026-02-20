#include<iostream>
#include <stdlib.h>
using namespace std;

struct Snode{
    int SNo;
    Snode *Snext;
};
struct Cnode{
    int CNo;
    Cnode *Cnext;
    Snode *stu_list;
};
Cnode *Clist = NULL;

void insert_course(int CNo){
    Cnode *temp = new Cnode();
    temp->CNo = CNo;
    temp->Cnext = NULL;
    temp->stu_list = NULL;

    if(Clist == NULL){
        Clist = temp;
    }
else{
    Cnode *Ccur = Clist;
    while(Ccur->Cnext!=NULL){
        Ccur = Ccur->Cnext;
    }
    Ccur->Cnext =temp;
}
}
void insert_stu(int SNo, int CNo){
    Cnode *Ccur = Clist;

    while(Ccur != NULL){
        if(Ccur->CNo == CNo){

            Snode *temp = new Snode();
            temp->SNo = SNo;
            temp->Snext = NULL;

            if(Ccur->stu_list == NULL){
                Ccur->stu_list = temp;
            }
            else{
                Snode *Scur = Ccur->stu_list;
                while(Scur->Snext != NULL){
                    Scur = Scur->Snext;
                }
                Scur->Snext = temp;
            }
            return; 
        }
        Ccur = Ccur->Cnext; 
    }

    cout << "Course not found!\n";
}
void display(){
    if(Clist == NULL){
        cout << "No courses available\n";
        return;
    }

    Cnode *Ccur = Clist;

    while(Ccur != NULL){
        cout << "\nCourse No: " << Ccur->CNo << endl;

        Snode *Scur = Ccur->stu_list;

        if(Scur == NULL){
            cout << "  No students enrolled\n";
        }
        else{
            cout << "  Students: ";
            while(Scur != NULL){
                cout << Scur->SNo << " ";
                Scur = Scur->Snext;
            }
            cout << endl;
        }

        Ccur = Ccur->Cnext;
    }
}

int main(){
    int choice;
    int CNo, SNo;

    while(true){
        cout << "\n1. Insert Course";
        cout << "\n2. Insert Student into Course";
        cout << "\n3. Display Courses";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        if(choice == 1){
            cout << "Enter Course Number: ";
            cin >> CNo;
            insert_course(CNo);
        }
        else if(choice == 2){
            cout << "Enter Course Number: ";
            cin >> CNo;
            cout << "Enter Student Number: ";
            cin >> SNo;
            insert_stu(SNo, CNo);
        }
        else if(choice == 3){
            display();
        }
        else if(choice == 4){
            cout << "Exiting program...\n";
            break;
        }
        else{
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}
