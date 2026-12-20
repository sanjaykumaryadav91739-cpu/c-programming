#include<iostream>
using namespace std;
int main(){
    int a =4,b;
    b = a++ + ++a+a++;
      cout<<a<<endl<<b;
    return 0;
}