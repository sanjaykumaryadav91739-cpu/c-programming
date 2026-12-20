#include<iostream>
using namespace std;
void fun(int n){
    cout<<"hello pw"<<endl;
    fun(8);
}
// int main(){
//     fun();
// }
void fun(int n){
if(n==0)return;
cout<<"hello cw"<<endl;
fun(n-1);
}
int main(){
    fun(8);
}