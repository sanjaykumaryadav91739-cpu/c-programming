#include<iostream>
using namespace std;
int poweroftwo(int n){
if(n<1){
    return false;
}
else if(n==1){
    return true;
}
while(n%2==0){
    n= n/2;

}
if(n==1){
    return true;
}
else{
    return false;
    }
}
int main(){
    int n;
    cout<<"Enter a number :";
    cin>>n;
    int x =poweroftwo(n);
     cout<<x;
    return 0;
}