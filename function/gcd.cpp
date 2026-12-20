#include<iostream>
using namespace std;
int hcf=1;
int gcd(int a,int b){
    for(int i=1;i<=min(a,b);i++){
        if(a%i==0 && b%i==0){//is a common factor
            hcf=i;
        }
    }
     return hcf;
}
int main(){

    int a;
    cout<<"Enter a 1st number :" ;
    cin>>a;
    int b;
    cout<<"Enter a 2nd number :" ;
    cin>>b;
    cout<<gcd(a,b);
    return 0;
}