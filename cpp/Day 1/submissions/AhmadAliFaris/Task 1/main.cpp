#include <iostream>
using namespace std;

int main() {

  int n;

  // input
  cout <<"Enter an integer: ";
  cin >>n;

  cout <<endl;

  // first check
  if(n==0){
    cout << n << " is zero."<<endl;
  } else if(n<0){
    cout << n << " is a negative number."<<"\n";
  } else {
    cout << n << " is positive number."<<"\n";
  }

  // second check
  if(n%2==0){
    cout << n << " is an even number."<<endl;
  } else{
    cout << n << " is an odd number."<<endl;
  }


  return 0;
}