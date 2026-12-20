#include<iostream>
using namespace std;
int main(){
    cout<<"Enter an integer : ";
    int n;
    cin>>n;
    if(n%7==0){
        if(n%9==0){
            cout<<"The number is divisible by 7 and 9";
        }
        else{
            cout<<"The number is not divisible by 7 and 9";  
        }
    }
     else{
            cout<<"The number is not divisible by 7 and 9";  
        }
    return 0;
}
