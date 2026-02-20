

// #include <iostream>
// using namespace std;

// int main() {
//     int input[5] = {5, 28, 26, 96, 11};
//     int toSearch;
//     bool found = false;
  

//     cout << "Enter a value: ";
//     cin >> toSearch;

//     for (int i = 0; i < 5; i++) {
//         if (input[i] == toSearch) {
//             cout << "Value found at index " << i << endl;
//             found = true;
//             break;
//         }
       
 
    
//     }

//     if(!found){
//         cout<< "Value not found"<< endl;
//     }
//     return 0;
// }



// linear search for duplicate elements

#include <iostream>
using namespace std;

int main() {
    int input[6] = {5, 28, 26, 26, 96, 11};
    int toSearch;
    bool found = false;
  

    cout << "Enter a value: ";
    cin >> toSearch;

    for (int i = 0; i < 5; i++) {
        if (input[i] == toSearch) {
            cout << "Value found at index " << i << endl;
            found = true;
            
        }
       
 
    
    }

    
}