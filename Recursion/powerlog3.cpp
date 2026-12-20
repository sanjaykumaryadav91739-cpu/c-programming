#include<iostream>
using namespace std;
int pow(int x,int n){
    if(n==0)return 1;
    if(n==1)return x;
    return x*(x,n-1);
}
int main(){
    cout<<pow(1,4);
    return 0;
}
