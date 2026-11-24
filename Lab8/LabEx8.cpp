#include <iostream>
#include <cmath>
using namespace std;

// Function prototype: Pass by reference parameter
void getInput(int&, int&, int&, int&);
// Function prototype: Pass by reference parameter
void computePopulation(int&, int, int);

int main() {
    int population, births, deaths, years; // Declare local variable for main()
    int year; // Declare local variable for main()

    // Function call to get input from user
    getInput(population, births, deaths, years);

    for (year = 1; year <= years; year++) {
        // Function call to compute new population
        computePopulation(population, births, deaths);
        cout << "Projected population for Year " << year
            << " is " << population << endl;
    }
    return 0;
}

// Function Definition: Pass by reference parameter
void getInput(int& population, int& births, int& deaths, int& years) {
    // Get input from user
    cout << "Enter size of a population (Minimum 2): ";
    cin >> population;
    while (population < 2) {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;
    }

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    cout << "Enter number of projected years (Minimum 1) : ";
    cin >> years;
    while (years < 1) {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1) : ";
        cin >> years;
    }
    return;
}

// Function Definition: Pass by reference parameter
void computePopulation(int& population, int births, int deaths) {
    double birthRate, deathRate, newPopulation;
    // Birth rate and death rate per size of the population
    birthRate = static_cast<double>(births) / population;
    deathRate = static_cast<double>(deaths) / population;
    // N = P (1 + B) (1 - D)
    newPopulation = population * (1 + birthRate) * (1 - deathRate);
    population = static_cast<int>(round(newPopulation));
    return;
}
