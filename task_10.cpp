#include <iostream>
using namespace std;

void addBonus(int marks[], int size) {
    for(int i = 0; i < size; i++) {
        marks[i] += 5;
    }
}

int main() {
    int size;
    cout << "Enter number of students: ";
    cin >> size;
    int marks[size];

    // Input marks
    for(int i = 0; i < size; i++) {
        cout << "Enter marks for student " << i+1 << ": ";
        cin >> marks[i];
    }

    cout << "Before bonus:\n";
    for(int i = 0; i < size; i++) cout << marks[i] << " ";

    addBonus(marks, size);

    cout << "\nAfter bonus:\n";
    for(int i = 0; i < size; i++) cout << marks[i] << " ";
    return 0;
}
