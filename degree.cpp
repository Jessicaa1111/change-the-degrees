#include <iostream>
using namespace std;

int main() {
    int choice;
    double temp, result;

    cout << "1. hi Convert Fahrenheit to Celsius\n";
    cout << "2. Convert Celsius to Fahrenheit\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;

    if (choice == 1) {
        cout << " please Enter temperature in Fahrenheit: ";
        cin >> temp;
        result = (temp - 32) * 5.0 / 9.0;
        cout << " please Temperature in Celsius = " << result << endl;
    }

    if (choice == 2) {
        cout << "Enter temperature in Celsius: ";
        cin >> temp;
        result = (temp * 9.0 / 5.0) + 32;
        cout << "Temperature in Fahrenheit = " << result << endl;
    }

    return 0;
}