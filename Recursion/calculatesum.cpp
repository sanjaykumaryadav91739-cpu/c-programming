#include<iostream>
using namespace std;
int calculatesum(int n){
    if(n=0){
        return 0;
    }
   else{
    return n+calculatesum(n-1);
   }
}

int main(){
    cout<<calculatesum(3);
    return 0;
}