#include<iostream>
using namespace std;
int power(int a,int b){
    int p=1;
    for(int i=1;i<=b;i++){
         p*=a;
    }
    return p;
}
int main(){
    int a;
    cout<<"Enter base :";
    cin>>a;
    int b;
    cout<<"Enter exponent :";
    cin>>b;
    cout<<a<<" "<<"raised to the power"<<" "<<b<<" "<<"is"<<" "<<power(a,b);
return 0;
}