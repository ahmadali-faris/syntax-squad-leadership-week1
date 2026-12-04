// Task 01 - Number classifier

#include <iostream>
using namespace std;

int main() {
    int num;

    cout << "Enter an integer: ";
    cin >> num;

    // Check whether the number is positive, negative, or zero
    if(num>0) {
        cout <<num<< " is a positive number." << endl;
    }
    else if(num<0) {
        cout <<num<< " is a negative number." << endl;
    }
    else {
        cout<<num<< " is zero." << endl;
    }

    // Check whether the number is even or odd
    if(num %2== 0) {
        cout<<num<< " is an even number." << endl;
    }
    else{
        cout<<num<< " is an odd number." << endl;
    }

    return 0;
}
