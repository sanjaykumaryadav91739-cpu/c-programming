#include<iostream>
using namespace std;
viod gun(){
cout<<"hello pw"<<endl;
   // gun();
}
void fun(){
    cout<<"hello cw"<<endl;
    //gun();
}
int main(){
    fun(3);
    gun(9);
    return 0;
}