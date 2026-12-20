#include<iostream> 
using namespace std;
int main(){
    int sanjay,ram;
    cin>>sanjay>>ram;
    int temp = sanjay;
    sanjay = ram;
    ram = temp;
       cout<<sanjay<<" "<<ram;
    return 0;
} 