#include <iostream>
using namespace std;

int main() {
    int A[2][2], B[2][2], C[2][2];

    // User input for Matrix A
    cout << "Enter 4 elements for Matrix A:\n";
    for(int i = 0; i < 2; i++)
        for(int j = 0; j < 2; j++)
            cin >> A[i][j];

    // User input for Matrix B
    cout << "Enter 4 elements for Matrix B:\n";
    for(int i = 0; i < 2; i++)
        for(int j = 0; j < 2; j++)
            cin >> B[i][j];

    // Add matrices
    for(int i = 0; i < 2; i++)
        for(int j = 0; j < 2; j++)
            C[i][j] = A[i][j] + B[i][j];

    // Print Matrix C
    cout << "Resultant Matrix C:\n";
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++)
            cout << C[i][j] << " ";
        cout << endl;
    }
    return 0;
}
