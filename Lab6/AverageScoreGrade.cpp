#include <iostream>
using namespace std;

// Function prototypes
void printLine(); // Type 1: no receive, no return
int getScore(); // Type 2: no receive, return
double computeAverage(int total); // Type 3: receive, return
char getGrade(double average); // Type 3: receive, return
void displayResult(double, char); // Type 4: receive, no return

int main() {
    int score, total = 0;

    cout << "Find Average for 5 Scores" << endl;
    printLine();
    printLine();

    for (int i = 0; i < 5; i++) {
        score = getScore();
        total += score;
    }

    double average = computeAverage(total);
    char grade = getGrade(average);
    displayResult(average, grade);

    printLine();
    printLine();
    return 0;
}

// Function Definitions
void printLine() {
    cout << "------------------------------" << endl;
}

int getScore() {
    int score;
    do {
        cout << "Enter score: ";
        cin >> score;
        if (score < 0 || score > 100)
            cout << "!!! INVALID SCORE" << endl;
    } while (score < 0 || score > 100);
    return score;
}

double computeAverage(int total) {
    return total / 5.0;
}

char getGrade(double average) {
    if (average >= 80)
        return 'A';
    else if (average >= 65)
        return 'B';
    else if (average >= 50)
        return 'C';
    else if (average >= 40)
        return 'D';
    else
        return 'F';
}

void displayResult(double average, char grade) {
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << grade << endl;
}