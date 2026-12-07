#include <iostream>
using namespace std;

int main() {
    int n, temp, lastDigit;
    int sumArmstrong = 0;
    int sumStrong = 0;
    int sumNeon = 0;
    int count = 0;
    int power, factorial;
    int square;

    cout << "================================" << endl;
    cout << "   SPECIAL NUMBER RECOGNITION" << endl;
    cout << "================================" << endl;

    cout << "\nEnter a number: ";
    cin >> n;

    // Count the number of digits
    temp = n;

    while (temp > 0) {
        count++;
        temp /= 10;
    }

    // Calculate Armstrong and Strong numbers
    temp = n;

    while (temp > 0) {
        lastDigit = temp % 10;

        // Calculate digit raised to the power of count
        power = 1;

        for (int i = 1; i <= count; i++) {
            power *= lastDigit;
        }

        sumArmstrong += power;

        // Calculate factorial of the digit
        factorial = 1;

        for (int i = 1; i <= lastDigit; i++) {
            factorial *= i;
        }

        sumStrong += factorial;

        temp /= 10;
    }

    // Calculate Neon number
    square = n * n;
    temp = square;

    while (temp > 0) {
        lastDigit = temp % 10;
        sumNeon += lastDigit;
        temp /= 10;
    }

    cout << "\nArmstrong Number: ";

    if (sumArmstrong == n) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    cout << "Strong Number: ";

    if (sumStrong == n) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    cout << "Neon Number: ";

    if (sumNeon == n) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}