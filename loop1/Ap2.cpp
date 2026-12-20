#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a number  : ";
    int n;
    cin>>n;
    for(int i=100;i>=n;i-=3){
        cout<<i<<endl;
    }
    return 0;
}