#include<iostream>
using namespace std;
int main(){
cout<<"Enter a number : ";
int n;
cin>>n;
int sum=0;
    while(n > 0){
        int x=n % 10;
        sum += (x % 2==0 ?x : 0);
        n /= 10;
    }
      cout <<"sum of even digit ="<< sum;

    return 0;
}