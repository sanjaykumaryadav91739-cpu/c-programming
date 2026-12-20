#include<iostream>
using namespace std;
int main(){
    // int n;
    // cout<<"Enter Number:";
    // cin>>n;
    // int power=1;
    // int ans=0;
    // while(n>0){
    //     int ld=n%10;
    //     ans+=ld*power;
    //     power=power*2;
    //     n=n/10;
    // }
    // cout<<ans;
    int n;
    cout<<"Enter Number:";
    cin>>n;
    int power=1;
    int ans=0;
    while(n>0){
        int ld=n%2;
        ans+=ld*power;
        power*=10;
        n=n/2;

    }
    cout<<ans;
    return 0;
}