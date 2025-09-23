#include <iostream>

using namespace std;

int main() {
    int age = 0;
    char genre[10];
    float height = 0;

    cout << "Please, insert your age: ";
    cin >> age;

    cout << "Please, insert your genre: ";
    cin >> genre;

    cout << "Please, insert your height in meters: ";
    cin >> height;

    cout << "\nAge: " << age << endl;
    cout << "Genre: " << genre << endl;
    cout << "Height: " << height << endl;
    return 0;
}
