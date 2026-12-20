#include<iostream>
using namespace std;
int sqrt(int x){
int lo = 0;
int hi = x;
while(lo<hi){
    int mid = lo+(hi-lo)/2;
    long long m = (long long)mid; 
    long long y = (long long)x;
    if(m*m==y) return m;
    else if(m*m>y) hi=m-1;
    else lo = m+1;
}
return hi;
} 
int main(){
    int x;
    cout<<"Enter value :";
    cin>>x;
    sqrt(x);
    cout<<sqrt(x);
    return 0;
}