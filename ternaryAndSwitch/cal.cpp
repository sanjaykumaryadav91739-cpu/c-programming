#include<iostream>
using namespace std;
int main(){
int a,b;
    cout<<"Enter the problem : ";
    char op;
    cin>>a>>op>>b;
     if(op=='+')  cout<<a+b;
     if(op=='-')  cout<<a-b;
     if(op=='*')  cout<<a*b;
     if(op=='/')  cout<<a/b;
     if(op=='%')  cout<<a%b;
    return 0;
}    