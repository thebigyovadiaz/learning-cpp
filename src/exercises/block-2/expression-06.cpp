#include <iostream>

using namespace std;

int main() {
    float scoreS1, scoreS2, scoreS3, scoreS4, result = 0;

    cout << "Insert first student score: ";
    cin >> scoreS1;

    cout << "Insert second student score: ";
    cin >> scoreS2;

    cout << "Insert third student score: ";
    cin >> scoreS3;

    cout << "Insert fourth student score: ";
    cin >> scoreS4;

    result = (scoreS1 + scoreS2 + scoreS3 + scoreS4) / 4;
    cout << "\nHalf score: " << result << endl;

    return 0;
}
