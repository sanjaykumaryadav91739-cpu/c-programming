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
    for(int i=sqrt(n);i>=1;i++){
        if(n%i==0){  cout<<i<<" ";
        if(i!=sqrt(n))  cout<<n/i<<" ";
    }
}
}
int main(){
    printfactors(640);
    return 0;
}