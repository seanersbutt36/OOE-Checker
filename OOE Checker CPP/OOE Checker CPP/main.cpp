#include <iostream>
#include <cmath>	// Needed for fmod
#include <string>	// Needed for stod

using namespace std;

// Check if the number has a decimal.
bool hasDecimal(double number) {
	return fmod(number, 1.0) != 0.0;
}

int main() {
	string input;
	bool pass = false;

	cout << "Enter a number or type in 'Q' to exit: ";

	// Keep looping until the user input 'Q' or 'q'.
	while (!pass) {
		cin >> input;

		char* p;							   // Point to the first character that cannot be converted to a double.
		double d = strtod(input.c_str(), &p);  // Convert string to a double value, but I don't understand the diff with stod.

		cout << endl;

		if (*p == 0) {
			double n = stod(input);  // Convert string to a double value.

			// Check if the input is a number with a decimal. Else, check if the number is odd or even.
			if (hasDecimal(n)) {
				cout << "The number must be an integer." << endl;
				cout << "Pick another number or type in 'Q' to exit: ";
			}
			else {
				n /= 2;
				if (hasDecimal(n)) {
					cout << "The number is odd." << endl;
				}
				else {
					cout << "The number is even." << endl;
				}

				cout << "Enter another number or type in 'Q' to exit: ";
			}
		}
		else {
			// Exit the program if the user inputted the characters 'q' or 'Q'.
			if (*p == 'q' || *p == 'Q') {
				pass = true;
			}
			else {
				cout << "That is not a number." << endl;
				cout << "Enter ONLY a number or type in 'Q' to exit: ";
			}
		}
	}

	return 0;
}