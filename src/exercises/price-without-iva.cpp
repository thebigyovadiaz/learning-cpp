/*
	Price Without IVA:
		Write a program that takes a product price without IVA (Value Added Tax) as input and calculates the price with IVA included.
		Assume the IVA rate is 19%. The program should output the final price with IVA.
*/

#include<iostream>

using namespace std;

int main() {
	float priceWithIva, priceWithoutIva = 0;
	const float ivaPercentage = 0.19; // 19% IVA

	cout << "Enter the product price without IVA:" << endl;
	cin >> priceWithoutIva;

	priceWithIva = priceWithoutIva + (priceWithoutIva * ivaPercentage);

	cout.precision(3);
	cout << "The price with IVA is: " << priceWithIva << endl;

	return 0;
}
