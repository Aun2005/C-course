#include<iostream>
using namespace std;
 void QuickSort(int arr[], int low, int high){
    if(low >= high){
        return;
    }
    int pivot = arr[high];
    int i = low;

    for(int j = low; j < high; j++)
    {
        if (arr[j]< pivot){
            swap(arr[i], arr[j]);
            i++;
        }
    }
    swap(arr[i] , arr[high]);

    QuickSort(arr, low, i -1 );
    QuickSort(arr, i+1 , high);
 }
 int main(){
    int arr[] = {8,4,1,9,5};
    int n = 5;

    QuickSort(arr, 0, n-1);
    for(int i = 0; i < n; i++){
        cout << arr[i]<< endl;
    }
 }