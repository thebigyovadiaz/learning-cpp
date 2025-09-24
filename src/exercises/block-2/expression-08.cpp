#include <iostream>
#include <cmath>

using namespace std;

int main() {
	float c1, c2, h;

	cout << "Insert side 1 value: ";
	cin >> c1;

	cout << "Insert side 2 value: ";
	cin >> c2;

	h = sqrt((c1 * c1) + (c2 * c2));
	cout << "\nHypotenuse result is: " << h << endl;

	return 0;
}

