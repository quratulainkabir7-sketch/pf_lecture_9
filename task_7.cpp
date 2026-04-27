#include <iostream>
using namespace std;

int main() {
    int mat[3][3];
    bool isIdentity = true;

    // User input for 3x3 matrix
    cout << "Enter 9 elements for a 3x3 matrix:\n";
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cin >> mat[i][j];
        }
    }

    // Check identity
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(i == j && mat[i][j] != 1) isIdentity = false;
            if(i != j && mat[i][j] != 0) isIdentity = false;
        }
    }

    if(isIdentity) cout << "Yes, it is Identity Matrix";
    else cout << "No, it is not Identity Matrix";
    return 0;
}
