#include<iostream>
using namespace std;
int main(){
    int x,y,z;
    cout<<"Enter an integer x : ";
    cin>>x;
    cout<<"Enter an integer y : ";
    cin>>y;
    cout<<"Enter an integer z : ";
    cin>>z;
    if(x>y&&x>z){
        cout<<"greatest integer="<<x;
    }
    if(y>x&&y>z){
        cout<<"greatest integer="<<y;
    }
    if(z>y&&z>x){
        cout<<"greatest integer="<<z;
    }
    return 0;

}