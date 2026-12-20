#include<iostream>
using namespace std;
void printnumbers(int n){
    if(n<1){
        return ;
    }
    else{
        printnumbers(n-1);
        cout<<n<<" ";
    }
}
int main(){
    printnumbers(100);
    return 0;
}