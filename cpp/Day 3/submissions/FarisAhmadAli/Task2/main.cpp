
#include <iostream>
using namespace std;

// Function to count the divisors of a number
int countDivisors(int number) {
    int count = 0;

    for (int i = 1; i <= number; i++) {
        if (number % i == 0) {
            count++;
        }
    }

    return count;
}

// Function to display numbers with exactly X divisors
int displayNumbers(int N, int X) {
    int total = 0;

    for (int i = 1; i <= N; i++) {
        int divisors = countDivisors(i);

        if (divisors == X) {
            cout << i << endl;
            total++;
        }
    }

    return total;
}

int main() {
    int N, X;

    cout << "================================" << endl;
    cout << "    DIVISOR DISTRIBUTION" << endl;
    cout << "================================" << endl;

    cout << "\nEnter the upper limit (N): ";
    cin >> N;

    cout << "Enter the target number of divisors (X): ";
    cin >> X;

    if (N <= 0 || X <= 0) {
        cout << "\nPlease enter positive integers." << endl;
    } else {
        cout << "\nNumbers with exactly " << X
             << " divisors:\n" << endl;

        int result = displayNumbers(N, X);

        cout << "\nTotal numbers found: " << result << endl;
    }

    return 0;
}
