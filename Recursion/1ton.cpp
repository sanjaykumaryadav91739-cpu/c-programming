#include<iostream>
using namespace std;
// void printnumbers(int current ,int n){
// if(current>n) {
//     return ;
// }else{
//     cout<<current<<" ";
//     printnumbers(current+1,n);
// }
// }
// int main(){
//     printnumbers(1,10);
//     return 0;
// }
void number(int x,int y){
    if(x>y){
        return;
    }
    else{
        cout<<x<<" ";
        number(x+1,y);
    }
    
}
int main(){
    number(1,100);
    return 0;

}