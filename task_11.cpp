#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter number of prices: ";
    cin >> size;

    double prices[size];
    double sum = 0.0;

    // User input for prices
    cout << "Enter " << size << " prices:\n";
    for(int i = 0; i < size; i++) {
        cin >> prices[i];
    }

    // Traditional for loop to calculate sum
    for(int i = 0; i < size; i++) {
        sum += prices[i];
    }

    cout << "Sum of prices: " << sum;
    return 0;
}
