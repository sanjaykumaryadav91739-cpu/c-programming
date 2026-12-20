#include<iostream>
using namespace std;
int main(){
    int n,pow;
    cout<<"Enter base:";
    cin>>n;
    cout<<"Enter power:";
    cin>>pow;
    int num=n;
    for(int i=1;i<pow;i++){
        num*=n;
    }
    cout<<num;
    return 0;
}