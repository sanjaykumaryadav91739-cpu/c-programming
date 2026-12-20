#include<iostream>
#include<cmath>
using namespace std;
bool isprime(int n){
    if(n==1)  return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
void printfactors(int n){
    for(int i=1;i<=n;i++){
        if(n%i==0)  cout<<i<<" ";
    }
}
int main(){
    int s;
    cout<<"Enter a number you want to find factors:";
    cin>>s;
    printfactors(s);
}