#include <iostream>
using namespace std;
int main() {
    int a = 36;
    int* ptr = &a;
    int** pptr = &ptr;
    cout << "Address of a:" << &a << endl;
    cout << "Address stored in ptr:" << ptr << endl;
    cout << "Address stored in pptr:" << &pptr << endl;
    
    }