#include <iostream>
using namespace std;

int main() {
    int seats[5][5] = {0};
    int row, col;
    char choice;

    do {
        // User input for row and seat
        cout << "Enter Row (0-4) and Seat Number (0-4): ";
        cin >> row >> col;

        if(seats[row][col] == 0) {
            seats[row][col] = 1;
            cout << "Success: Seat booked!\n";
        } else {
            cout << "Sorry, already booked!\n";
        }

        cout << "Book another seat? (y/n): ";
        cin >> choice;
    } while(choice == 'y');

    return 0;
}
