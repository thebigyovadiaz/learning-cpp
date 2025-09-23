#include <iostream>

using namespace std;

int main() {
    float v1, v2, temp = 0;

    cout << "Insert first value: ";
    cin >> v1;

    cout << "Insert second value: ";
    cin >> v2;

    temp = v1;
    v1 = v2;
    v2 = temp;

    cout << "\nNew first value: " << v1 << endl;
    cout << "New second value: " << v2 << endl;
    return 0;
}
