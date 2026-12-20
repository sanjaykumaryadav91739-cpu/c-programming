#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    string str = "sanjay";
    string s  = " ";
    for(int i=0;i<str.length();i++ ){
        if(str[i]!='y') s+=str[i];
    }
    cout<<s;
    return 0;
}