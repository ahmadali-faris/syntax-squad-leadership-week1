
#include <iostream>
using namespace std;

// Function to check if a number is positive, negative, or zero
void checkSign(int number, int &positive, int &negative, int &zeros) {
    if (number > 0) {
        positive++;
    }
    else if (number < 0) {
        negative++;
    }
    else {
        zeros++;
    }
}

// Function to check if a number is even or odd
void checkEvenOdd(int number, int &even, int &odd) {
    if (number % 2 == 0) {
        even++;
    }
    else {
        odd++;
    }
}

// Function to display the final summary
void displaySummary(int positive, int negative, int zeros,
                    int even, int odd) {
    cout << "\n========== ANALYSIS SUMMARY ==========\n\n";

    cout << "Positive numbers: " << positive << endl;
    cout << "Negative numbers: " << negative << endl;
    cout << "Zeros: " << zeros << endl;

    cout << "\nEven numbers: " << even << endl;
    cout << "Odd numbers: " << odd << endl;

    cout << "\n======================================\n";
}

int main() {
    int n;
    int number;

    // Counters
    int countPositive = 0;
    int countNegative = 0;
    int countZeros = 0;
    int countEven = 0;
    int countOdd = 0;

    // Ask the user for the number of integers
    cout << "How many numbers do you want to analyze? ";
    cin >> n;

    cout << endl;
    // Read and analyze each number
    for (int i = 1; i <= n; i++) {
        cout << "Enter number " << i << ": ";
        cin >> number;

        checkSign(number, countPositive, countNegative, countZeros);
        checkEvenOdd(number, countEven, countOdd);
    }

    // Display the final summary
    displaySummary(countPositive, countNegative, countZeros, countEven, countOdd);

    return 0;
}
