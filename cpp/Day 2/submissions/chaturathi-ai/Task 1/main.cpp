#include<iostream>
using namespace std;

int main(){
    int num,n,sum=0,rev=0,count=0;
    int digit;
    cout<<"================================"<<endl;
    cout<<"  TRANSACTION NUMBER ANALYZER   "<<endl;
    cout<<"================================"<<endl<<endl;
    cout<<"Enter transaction reference: ";
    cin>>num;
   int temp=num;
    while (temp>0)
    {
        n=temp%10;
        temp=temp/10;
        sum+=n;
        /* code */
    }
    cout<<"Digit Sum: "<<sum<<endl;
    temp=num;
     while (temp>0)
    {
        digit=temp%10;
        rev=rev*10+digit;
        temp=temp/10;
       
        /* code */
    }
     cout<<"Reversed Number: "<<rev<<endl;
     temp=num;
    while (temp>0){
        n=temp%10;
        count++;
        temp/=10;

    }
    cout<<"Number of Digits: "<<count<<endl;
    temp=num;

    if(temp==rev){
        cout<<"Palindrome: Yes"<<endl;
    }else{
        cout<<"Palindrome: No"<<endl;
    }
   
    
    

    
   return 0;

}