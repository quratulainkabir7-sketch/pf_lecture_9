#include <iostream>
using namespace std;

int main() {
    int oldMat[2][3];
    int newMat[3][2];

    // User input for 2x3 matrix
    cout << "Enter 6 elements for a 2x3 matrix:\n";
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            cin >> oldMat[i][j];
        }
    }

    // Transpose logic
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            newMat[j][i] = oldMat[i][j];
        }
    }

    // Print transposed matrix
    cout << "Transposed 3x2 Matrix:\n";
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 2; j++) {
            cout << newMat[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
