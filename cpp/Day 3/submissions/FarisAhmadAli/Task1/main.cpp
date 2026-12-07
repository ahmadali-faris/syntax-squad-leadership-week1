
#include <iostream>
using namespace std;

// Function to check if a number is Automorphic
bool isAutomorphic(int number) {
    int square = number * number;
    int temp = number;

    while (temp > 0) {
        int digit1 = temp % 10;
        int digit2 = square % 10;

        if (digit1 != digit2) {
            return false;
        }

        temp = temp / 10;
        square = square / 10;
    }

    return true;
}

// Function to calculate the sum of proper divisors
int sumOfDivisors(int number) {
    int sum = 0;

    for (int i = 1; i < number; i++) {
        if (number % i == 0) {
            sum += i;
        }
    }

    return sum;
}

// Function to check if a number is Abundant
bool isAbundant(int number) {
    int sum = sumOfDivisors(number);

    if (sum > number) {
        return true;
    } else {
        return false;
    }
}

int main() {
    int number;

    cout << "================================" << endl;
    cout << "   SPECIAL PROPERTIES DETECTOR" << endl;
    cout << "================================" << endl;

    cout << "\nEnter a number: ";
    cin >> number;

    if (number <= 0) {
        cout << "Please enter a positive integer." << endl;
    } else {
        if (isAutomorphic(number)) {
            cout << "\nAutomorphic Number: Yes" << endl;
        } else {
            cout << "\nAutomorphic Number: No" << endl;
        }

        if (isAbundant(number)) {
            cout << "Abundant Number: Yes" << endl;
        } else {
            cout << "Abundant Number: No" << endl;
        }
    }

    return 0;
}
