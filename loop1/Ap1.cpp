#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a number : ";
    int n;
    cin>>n;
    int i=4;
    for(int i=4;i<=3*n+1;i+=3){
          cout<<i<<endl;
    }
    return 0;
}