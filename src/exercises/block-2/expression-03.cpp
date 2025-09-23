#include <iostream>

using namespace std;

int main() {
    float a, b, c, d, e, f, result = 0;

    cout << "Insert A value: ";
    cin >> a;

    cout << "Insert B value: ";
    cin >> b;

    cout << "Insert C value: ";
    cin >> c;

    cout << "Insert D value: ";
    cin >> d;

    cout << "Insert E value: ";
    cin >> e;

    cout << "Insert F value: ";
    cin >> f;

    result = (a + (b / c)) / (d + (e / f));

    cout.precision(3);
    cout << "\nResult's expression { (a + (b / c)) / (d + (e / f)) }: " << result << endl;

    return 0;
}
