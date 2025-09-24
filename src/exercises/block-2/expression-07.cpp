#include <iostream>

using namespace std;

int main() {
	float practice, theory, participate, result = 0;

	cout << "Insert practice score: ";
	cin >> practice;

	cout << "Insert theory score: ";
	cin >> theory;

	cout << "Insert participate score: ";
	cin >> participate;

	practice *= 0.3;
	theory *= 0.6;
	participate *= 0.1;

	result = practice + theory + participate;

	cout.precision(3);
	cout << "\nThe End Score is: " << result << endl;

	return 0;
}
