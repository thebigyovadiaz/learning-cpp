/* Basic Operations
	Write a program that takes two floating-point numbers as input and performs the following operations:
		1. Addition
		2. Subtraction
		3. Multiplication
		4. Division
	The program should output the results of each operation with a precision of 3 decimal places.
*/

#include<iostream>

using namespace std;

int main() {
	float num1, num2, sum = 0, difference = 0, product = 0, quotient = 0;

	cout << "Enter your first number: ";
	cin >> num1;

	cout << "Enter your second number: ";
	cin >> num2;

	sum = num1 + num2;
	difference = num1 - num2;
	product = num1 * num2;
	quotient = num1 / num2;

	cout.precision(3); // Set precision to 3 significant digits

	cout << "\nThe sum of: " << sum << endl;
	cout << "The difference of: " << difference << endl;
	cout << "The product of: " << product << endl;
	cout << "The quotient of: " << quotient << endl;

	return 0;
}
