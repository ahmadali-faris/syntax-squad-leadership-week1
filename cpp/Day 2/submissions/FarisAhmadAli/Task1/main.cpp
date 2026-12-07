#include <iostream>
using namespace std;

int main() {
    int n, temp, lastDigit;
    int sum = 0, numReversed = 0, count = 0;

    cout << "================================" << endl;
    cout << "    TRANSACTION NUMBER ANALYZER" << endl;
    cout << "================================" << endl;

    cout << "\nEnter transaction reference: ";
    cin >> n;

    temp = n;

    while (temp > 0) {
        lastDigit = temp % 10;

        sum += lastDigit;
        numReversed = numReversed * 10 + lastDigit;
        count++;

        temp /= 10;
    }

    cout << "\nDigit Sum: " << sum << endl;
    cout << "Reversed Number: " << numReversed << endl;
    cout << "Number of Digits: " << count << endl;

    if (n == numReversed) {
        cout << "Palindrome: Yes" << endl;
    } else {
        cout << "Palindrome: No" << endl;
    }

    return 0;
}