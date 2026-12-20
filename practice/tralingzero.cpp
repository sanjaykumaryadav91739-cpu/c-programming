#include<iostream>
using namespace std;
int trailingZeroes(int n){
    int count =0;

while(n>=5){
    count+=n/5;
    n/=5;
}
return count;
cout<<count;
}
int main(){
    int count;
    int n;
    cout<<"Enter number:";
    cin>>n;
    return 0;
    cout<<trailingZeroes(n)<<endl;
}