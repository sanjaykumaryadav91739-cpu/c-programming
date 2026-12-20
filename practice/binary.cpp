#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number:";
    cin>>n;
    int b=0;
    while(n>0){
        int binary=n%2;
        b=binary*10+b;
        n/=2;
    }
    cout<<b;
    return 0;
}