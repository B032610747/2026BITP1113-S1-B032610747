#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int number1, number2, userAnswer, actualAnswer; // Declare variables
    char choice; // Declare variable

    srand(time(0)); // Initialize a random number generator (once only)

    do { // Start outer repetition (new question)
        // Create a random question
        // Assign random number within range 1 to 10 to the variables
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;

        // Declare variable to count number of attempts.
        int count = 0;

        do { // Start inner repetition (same question)
            // Display question and read the answer from user
            cout << "What is the answer of ";
            cout << number1 << " X " << number2 << "? : ";
            cin >> userAnswer;

            // Compare answers
            actualAnswer = number1 * number2;
            if (userAnswer == actualAnswer)
                cout << "Congratulation";
            else {
                cout << "That's not the answer.\n";
                count++;
            }
            if (count == 2)
                cout << "The correct answer is " << actualAnswer;

        } while (userAnswer != actualAnswer && count < 2); // End inner repetition

        // Ask user to continue answering question
        cout << "\nDo you want to continue? (Y|N) : ";
        cin >> choice;
        cout << endl;

    } while (choice == 'Y' || choice == 'y'); // End outer repetition

    return 0;
}
