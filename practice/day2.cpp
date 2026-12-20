#include<iostream>
using namespace std;
int main(){
    // int a=5,b=8;
    // cout<<a*b<<endl;
    // cout<<a/b<<endl;
    // cout<<a*a;
    // int a,b;
    // cout<<"Enter a and b numbers:";
    // cin>>a>>b;
    // if(a>b){
    //     cout<<a;
    // }
    // else if(b>a){
    //     cout<<b;
    // }
    // else{
    //     a==b;
    //     cout<<"Same";
    // }
    int n;
    cout<<"Enter number:";
    cin>>n;
    // if(n>0){
    //     cout<<"Positive";
    // }
    //  else if(n<0){
    //     cout<<"Negative";
    // }
    // else{
    //     n==0;
    //     cout<<n;
    // }
    int fact=1;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    cout<<fact;
   
    return 0;
}