#include<iostream>
using namespace std;
int main(){
    int num,n,count=0,sum=0,temp,fact,a,dig;
    cout<<"Enter a number: ";
    cin>>num;
    int org=num;
    int temp2=num;
    while(num>0){
        count++;
        num=num/10;
    }
    //ARMSTRONG NUMBER
    temp=num;
   while(temp>0){
    n=temp%10;
    int power=1;
    for(int i=1;i<=count;i++){
        power*=n;
    }
    sum+=power;
    n/=10;
   }
   if(sum==temp){
    cout<<"Armstrong Number: Yes"<<endl;
   }else{
    cout<<"Armstrong Number: No"<<endl;
   }
//STRONG NUMBER

temp=org;
sum=0;
while(temp>0){
    a=temp%10;
    fact=1;
    for(int i=1;i<=a;i++){
        fact*=i;
    }
    sum=sum+fact;
    temp=temp/10;
}   
if(sum==num){
    cout<<"Strong Number: Yes"<<endl;
}
else{
    cout<<"Strong Number: No"<<endl;
}
//NEON NUMBER
temp=temp2;
int sq=temp2*temp2;
sum=0;
while(sq>0){
    dig=sq%10;
    sum+=dig;
    sq/=10;
}
if(sum==temp2){
    cout<<"Neon Number: Yes"<<endl;
}else{
    cout<<"Neon Number: No"<<endl;
}
return 0;
}

