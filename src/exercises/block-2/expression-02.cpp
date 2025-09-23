#include <iostream>

using namespace std;

int main() {
    float a, b, c, d, result = 0;

    cout << "Insert A value: ";
    cin >> a;

    cout << "Insert B value: ";
    cin >> b;

    cout << "Insert C value: ";
    cin >> c;

    cout << "Insert D value: ";
    cin >> d;

    result = (a + b) / (c + d);

    cout.precision(3);
    cout << "\nResult's expression { (a + b) / (c + d) }: " << result << endl;

    return 0;
}
