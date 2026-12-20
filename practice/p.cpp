#include<iostream>
#include <bits/stdc++.h>
using namespace std;
int main(){
    // cout<<sizeof(int)<<endl;
    // cout<<sizeof(float)<<endl;
    // cout<<sizeof(char)<<endl;
    // cout<<sizeof(double);
    // double principal=10000,rate = 2,time=2;
    // double A=principal*((pow((1+rate/100),time)));
    // double ci = A-principal;
    // cout<<principal;
    int n;
    cout<<"Enter number:";
    cin>>n;
    int rev=0;
    int ld;
   int original=n;
    while(n>0){
        ld=n%10;
        rev=rev*10+ld;
        n /=10;
    }
    if(original==rev){
        cout<<"Palindrome";
    }
    else{
        cout<<"not";
    }
    return 0;
}

