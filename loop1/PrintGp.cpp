#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a number  : ";
    int n;
    cin>>n;
    int i=3,r=4;
    while(n--)  {
        cout<<i<<endl;
        i*=r;
    }

    return 0;
}