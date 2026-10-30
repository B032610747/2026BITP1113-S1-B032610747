#include <iostream>
using namespace std;

int main() {
    char letter;
    int row, column;

    do {
        cout << "Enter your favourite letter: ";
        cin >> letter;
        cout << "Enter the row number (0 to exit): ";
        cin >> row;

        if (row != 0) {
            // Keep asking until column >= row
            do {
                cout << "Enter the column number (column >= row): ";
                cin >> column;
            } while (column < row);

            // Outer loop: each row
            for (int i = 0; i < row; i++) {
                // Inner loop: print the letter, one fewer each row
                for (int j = 0; j < column - i; j++) {
                    cout << letter;
                }
                cout << endl;
            }
            cout << endl;
        }
    } while (row != 0);

    cout << "Program terminated";
    return 0;
}