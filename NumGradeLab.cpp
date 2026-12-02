#include <iostream>
using namespace std;

// declare the size declarator for array as constant
const int GRADE = 5;

int main() {
    int students[GRADE]; // declare array to store number of students
    char grade = 'A'; // initialise grade variable with 'A'

    // Input number of students for each grade
    for (int i = 0; i < GRADE; i++) {
        // display the grade as a guideline to the user
        cout << "Enter number of grade " << grade << " students: ";
        cin >> students[i]; // receive number of students
        grade++; // manipulate grade: 'A' to 'B', 'B' to 'C', and so on
    }

    // Display the graph
    cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----\n";
    grade = 'A'; // reset grade variable to 'A'
    for (int i = 0; i < GRADE; i++) {
        cout << "Grade " << grade << " | ";
        // display one asterisk for each student
        for (int star = 0; star < students[i]; star++) {
            cout << " *";
        }
        cout << " " << students[i] << endl; // display number of students
        grade++; // move to next grade
    }
    return 0;
}
