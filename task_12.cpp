#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter number of elements: ";
    cin >> size;

    int arr[size];

    // User input for array elements
    cout << "Enter " << size << " elements:\n";
    for(int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    // Print array elements with index
    cout << "Array elements:\n";
    for(int i = 0; i < size; i++) {
        cout << "Index " << i << ": " << arr[i] << endl;
    }
    return 0;
}
