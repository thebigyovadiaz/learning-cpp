#include <iostream>

using namespace std;

int main() {
    int fixed = 1;
    float a, b, result = 0;

    cout << "Insert A value: ";
    cin >> a;

    cout << "Insert B value: ";
    cin >> b;

    result = (a/b) + fixed;

    cout.precision(3);
    cout << "\nResult's expression { (a / b) + fixed }: " << result << endl;

    return 0;
}
