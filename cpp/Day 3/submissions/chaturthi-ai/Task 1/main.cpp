#include<iostream>
using namespace std;

void LastDigit(long long  n)
{
    int sum=0;
   
   if( (n*n)%10==n){
    cout<<"Automorphic Number: Yes"<<endl;
   }else{
    cout<<"Automorphic Number: No"<<endl;
   }
   for(int i=1;i<n;i++){
     if(n%i==0 ){
          sum+=i;
     }
}
     if(sum>n){
          cout<<"Abundant Number: Yes"<<endl;
     }else{
          cout<<"Abundant Number:No"<<endl;
     }
}

int main(){
     long long n ;
     cout<<"Enter a number: ";
     cin>>n;
     LastDigit(n);
     return 0;

}