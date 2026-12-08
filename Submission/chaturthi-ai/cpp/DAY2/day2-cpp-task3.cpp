#include<iostream>
using namespace std;

int main() {
    int num,sum=0,count=0;
    
    cout<<"================================"<<endl;
    cout<<" MATHEMATICAL ANALYZER"<<endl;
    cout<<"================================"<<endl;
    
    cout<<"Enter a number: ";
    cin>>num;
    cout<<"Divisors: ";
    for(int i=1;i<=num;i++){
    if(num%i==0){
        cout<<i <<",";
        sum+=i;
        count++;
    }
    }
    cout<<endl;
         cout<<"Sum of Divisors: "<<sum<<endl;
    cout<<"Total Divisors: "<<count<<endl;
    if(count<=2){
        cout<<"Prime Number: Yes"<<endl;
    }else{
         cout<<"Prime Number: No"<<endl;
    }
    



}
