#include <iostream>
using namespace std;

int main() {
	double radius; //declare variable
	double area;//declare variable
	cout << "Enter the radius : "; //instruction to user
	cin >> radius; // receive the input

	area = 3.142 * radius * radius;// calculate the area 

	cout << "The area is " << area << endl; //display area
	return 0;
}