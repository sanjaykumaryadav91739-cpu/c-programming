#include<iostream>
using namespace std;
int main(){
    // int x=5;
    // int y=7;
    // int* p1=&x;
    // int* p2 = &y;
    // cout<<*p1+*p2<<endl;
    // cout<<x+y;
    int x,y;
    int* p1 = &x;
    int* p2 = &y;
    cout<<"Enter a first number : ";
    cin>>*p1;
    cout<<"Enter a second number : ";
    cin>>*p2;
      cout<<*p1+*p2;
    return 0;
}