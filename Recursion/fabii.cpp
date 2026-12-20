#include<iostream>
using namespace std;
int fabi(int i){
    while(i<=1){
        return i;
    }
    
    return fabi(i-2)+fabi(i-1);
    
}
int main(){
    int n;
    cout<<"Enter number:";
    cin>>n;
    cout<<fabi(n)<<endl;
}