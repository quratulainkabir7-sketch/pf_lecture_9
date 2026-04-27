#include <iostream>
using namespace std;

void printArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int size;

    cout << "Enter size of array 1: ";
    cin >> size;
    int arr1[size];
    for(int i = 0; i < size; i++) cin >> arr1[i];

    cout << "Enter size of array 2: ";
    cin >> size;
    int arr2[size];
    for(int i = 0; i < size; i++) cin >> arr2[i];

    printArray(arr1, size);
    printArray(arr2, size);
    return 0;
}
