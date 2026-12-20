#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter an integer : ";
    cin>>n;
    if(n%5==0||n%3==0){ 
        cout<<"Divisible by 5 or 3"<<endl<<endl<<endl;
    }
    else{
        cout<<"Not divisible by 3or 5"<<endl<<endl;
    }
    return 0;
}