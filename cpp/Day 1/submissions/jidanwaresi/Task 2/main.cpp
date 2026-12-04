
#include <iostream>
using namespace std;

int main() {
    int n, num;

    int positive = 0, negative = 0, zero = 0;
    int even = 0, odd = 0;

    cout << "How many numbers do you want to analyze? ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a valid number.\n";
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        cout << "Enter number " << i << ": ";
        cin >> num;

        if (num > 0)
            positive++;
        else if (num < 0)
            negative++;
        else
            zero++;

        if (num % 2 == 0)
            even++;
        else
            odd++;
    }

    cout << "\n---------- ANALYSIS SUMMARY ----------\n\n";

    cout << "Positive numbers: " << positive << endl;
    cout << "Negative numbers: " << negative << endl;
    cout << "Zeros: " << zero << endl;

    cout << "\nEven numbers: " << even << endl;
    cout << "Odd numbers: " << odd << endl;

    cout << "\n--------------------------------\n";

    return 0;
}
