#include<iostream>
#include<string>
using namespace std;
int main(){
    //string s ="sanjay";
    //s.substr(idx,len);
    //cout<<s.substr(1,4);
    string str;
    cout<<"Enter a string :";
    getline(cin,str);
    //abcdefgh
    int n = str.length();
    cout<<str.substr(n/2);
    return 0;
}