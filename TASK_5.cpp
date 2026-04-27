#include <iostream>
using namespace std;

int main() {
    int mat[3][3];

    // User input for 3x3 matrix
    cout << "Enter 9 elements for a 3x3 matrix:\n";
    for(int i = 0; i < 3; i++)
        for(int j = 0; j < 3; j++)
            cin >> mat[i][j];

    // Calculate row sums
    for(int i = 0; i < 3; i++) {
        int sum = 0;
        for(int j = 0; j < 3; j++) sum += mat[i][j];
        cout << "Row " << i << " Sum: " << sum << endl;
    }
    return 0;
}
