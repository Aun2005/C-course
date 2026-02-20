#include <iostream>
using namespace std;

int main() {
    int arr[6] = {64, 25, 12, 33, 22, 11};

    for (int i = 0; i < 5; i++) {
        int min = i;

        for (int j = i + 1; j < 5; j++) {
            if (arr[j] < arr[min]) {
                min = j;
            }
        }

        int c = arr[i];
        arr[i] = arr[min];
        arr[min] = c;
    }

    cout << "Sorted array: ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
