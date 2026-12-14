#include <iostream>
using namespace std;

int main() {
    int choice;
    float value, result;

    cout << "Celsius to Fahrenheit press 1" << endl;
    cout << "Fahrenheit to Celsius press 2" << endl;
    cin >> choice;

    if (choice != 1 && choice != 2) {
        cout << "wrong input" << endl;
        return 0;
    }

    cout << "enter the value: ";
    cin >> value;

    if (choice == 1) {
        result = value * 9 / 5 + 32;
        cout << value << " C = " << result << " F" << endl;
    } else {
        result = (value - 32) * 5 / 9;
        cout << value << " F = " << result << " C" << endl;
    }

    return 0;
}
