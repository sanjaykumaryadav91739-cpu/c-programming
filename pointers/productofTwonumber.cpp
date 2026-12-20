#include<iostream>
using namespace std;
int main(){
    int x = 45,y = 5;
    int *p1 = &x;
    int *p2 = &y;
      cout<<*p1**p2;
    return 0;
}