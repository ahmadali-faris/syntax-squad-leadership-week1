#include <iostream>
using namespace std;

int main() {
    int n, x;
    int sum = 0;
    int count = 0;

    cout << "================================" << endl;
    cout << "     MATHEMATICAL ANALYZER" << endl;
    cout << "================================" << endl;

    cout << "\nEnter a number: ";
    cin >> n;

    cout << "\nDivisors: ";

    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            cout << i;
            sum += i;
            count++;

            if (i < n) {
                cout << ", ";
            }
        }
    }

    cout << "\nSum of Divisors: " << sum << endl;
    cout << "Total Divisors: " << count << endl;

    // Check whether the number is prime
    if (count == 2) {
        cout << "Prime Number: Yes" << endl;
    } else {
        cout << "Prime Number: No" << endl;
    }

    cout << "\nEnter X: ";
    cin >> x;

    if (count == x) {
        cout << "\nDoes " << n << " have exactly "
             << x << " divisors? Yes" << endl;
    } else {
        cout << "\nDoes " << n << " have exactly "
             << x << " divisors? No" << endl;
    }

    return 0;
}