#include<iostream>
using namespace std;
int main(){
    int x=73;
    int *p = &x;
    cout<<x<<endl;
    *p = 8;
     cout<<x;
    return 0;
}