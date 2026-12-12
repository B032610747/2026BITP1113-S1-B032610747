#include <iostream>
#include <string>
using namespace std;

const int BUS = 3, DAY = 7; // Array size declarators

// Function prototypes
int menuOperation();
int menuBus(string b[]);
int menuDay(string d[]);
void viewBusDay(int p);
int viewBus(int vB[], string vDay[]);
void viewAll(int vA[][DAY], string bA[], string dA[]);
void viewDay(int vA[][DAY], string bA[], string dA[], int day);

int main() {
    int operation, plateNo, day;
    // Initialize buses plate number
    string busList[BUS] = { "MAW 4572", "WJV 441", "MBV  6560" };
    // Initialize days in a week
    string dayList[DAY] = { "Monday", "Tuesday", "Wednesday",
        "Thursday", "Friday", "Saturday", "Sunday" };
    // Initialize number of passengers
    int passenger[BUS][DAY] = { { 40, 35, 37, 32, 44, 44, 44 },
        { 44, 35, 30, 32, 44, 37, 35 },{ 40, 40, 40, 40, 40, 40, 40 } };

    do {
        operation = menuOperation();
        if (operation == 1) {
            plateNo = menuBus(busList);
            day = menuDay(dayList);
            viewBusDay(passenger[plateNo][day]); // individual element
        }
        else if (operation == 2) {
            plateNo = menuBus(busList);
            cout << "Number of Passenger in a Week.\n";
            viewBus(passenger[plateNo], dayList); // one row
        }
        else if (operation == 3) {
            viewAll(passenger, busList, dayList); // whole 2-D array
        }
        else if (operation == 4) {
            day = menuDay(dayList);
            viewDay(passenger, busList, dayList, day);
        }
        else
            cout << "Program terminated";
    } while (operation >= 1 && operation <= 4);
    return 0;
}

// Choose which report to display
int menuOperation() {
    int choice;
    cout << "LIST OF REPORTS\n";
    cout << "1. View number of passengers according to bus and day selected\n";
    cout << "2. View number of passenger according to bus only\n";
    cout << "3. View all data\n";
    cout << "4. View number of passenger according to day only\n";
    cout << "Press any other key to exit the program\n";
    cout << "Your choice: ";
    cin >> choice;
    return choice;
}

// Display bus plate numbers and let the user choose one
int menuBus(string b[]) {
    int choice;
    do {
        cout << "\nLIST OF BUSES\n";
        for (int i = 0; i < BUS; i++) {
            cout << i + 1 << ". " << b[i] << endl;
        }
        cout << "Choose the bus: ";
        cin >> choice;
        if (!cin) { // clear non-numeric input
            cin.clear();
            cin.ignore(1000, '\n');
            choice = 0;
        }
        if (choice < 1 || choice > BUS)
            cout << "Invalid choice. Please try again.";
    } while (choice < 1 || choice > BUS);
    return choice - 1; // subscript of element
}

// Display days and let the user choose one
int menuDay(string d[]) {
    int choice;
    do {
        cout << "\nDAYS IN A WEEK\n";
        for (int i = 0; i < DAY; i++) {
            cout << i + 1 << ". " << d[i] << endl;
        }
        cout << "Choose the day: ";
        cin >> choice;
        if (!cin) { // clear non-numeric input
            cin.clear();
            cin.ignore(1000, '\n');
            choice = 0;
        }
        if (choice < 1 || choice > DAY)
            cout << "Invalid choice. Please try again.";
    } while (choice < 1 || choice > DAY);
    return choice - 1; // subscript of element
}

// Passengers for a particular bus and day
void viewBusDay(int p) {
    cout << "The number of passenger is " << p << " passengers.\n\n";
}

// Passengers for a particular bus; returns the weekly total
int viewBus(int vB[], string vDay[]) {
    int total = 0;
    for (int i = 0; i < DAY; i++) {
        cout << vDay[i] << ": " << vB[i] << " passengers\n";
        total += vB[i];
    }
    cout << "Total passengers in a week is " << total << "\n\n";
    return total;
}

// Passengers for all buses in a week
void viewAll(int vA[][DAY], string bA[], string dA[]) {
    int grandTotal = 0;
    cout << "Number of Passenger: Bus X Day\n";
    for (int i = 0; i < BUS; i++) {
        cout << "Plate Number : " << bA[i] << endl;
        grandTotal += viewBus(vA[i], dA); // reuse viewBus for each row
    }
    cout << "Total passengers of all buses in a week is " << grandTotal << "\n\n";
}

// Passengers for all buses on one day, with the total
void viewDay(int vA[][DAY], string bA[], string dA[], int day) {
    int total = 0;
    cout << "\nNumber of Passenger in " << dA[day] << endl;
    for (int i = 0; i < BUS; i++) {
        cout << bA[i] << ": " << vA[i][day] << " passengers\n";
        total += vA[i][day];
    }
    cout << "Total passengers is " << total << "\n\n";
}