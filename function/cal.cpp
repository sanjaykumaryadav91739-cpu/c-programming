#include<iostream>
using namespace std;
void cal(char op){
    int a,b;
    cout<<"Enter number a: ";
    cin>>a;
    cout<<"Enter number b: ";
    cin>>b;
    
if(op=='+')  cout<<a+b;
if(op=='-')  cout<<a-b;
if(op=='%')  cout<<a%b;
if(op=='/')  cout<<a/b;
if(op=='*')  cout<<a*b;


}
int main(){
    char op; 
    cout<<"Enter char: ";
    cin>>op;
    cal(op);
    return 0;

}