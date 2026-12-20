#include<iostream>
using namespace std;
int main(){
    int x=10,y=20;
    // if(x==y);
    // cout<<x<<endl<<y;
    cout<<(x=y) ? 10 :20;
    return 0;
}
