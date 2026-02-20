// #include<iostream>
// using namespace std;
// int main(){
// int input[5] = {12, 37, 77, 88, 92};
// int l = 0;
// int r = 4;
// int toSearch;
// bool found = false;
// cout<<"Enter a value:";
// cin>>toSearch;

// while( l<=r ){
//     int mid = (l + r)/2;
    
//     if (input[mid] == toSearch){
//         cout<<"Value found at index"<< mid << endl;
//         found = true;
//         break;
//     }
//     if (input[mid] < toSearch){
//         l = mid + 1;

//     }
//     else{

//     r = mid - 1;
//     }

// }
// if(l>r){
// cout<<"Value not found"<< endl;
// return 0;
//  }
// }


// for multiple occurance


#include<iostream>
using namespace std;
int main(){
int input[5] = {12, 37, 37, 88, 92};
int l = 0;
int r = 4;
int i;
int mid;
int toSearch;
bool found = false;
cout<<"Enter a value:";
cin>>toSearch;

while( l<=r ){
     mid = (l + r)/2;
    
    if (input[mid] == toSearch){
        cout<<"Value found at index"<< mid << endl;
        found = true;
        
    }
    if (input[mid] < toSearch){
        l = mid + 1;

    }
    else{

    r = mid - 1;
    }

}

if(found){
     i =  mid;
while(i >= 0 && input[i] == toSearch) {
    cout<<"target found at index" << i <<endl;
    i--;
}


 i =  mid + 1;
while(i < 5 && input[i] == toSearch){
    cout<<"target found at index" << i <<endl;
    i++;
    }
} 
}
