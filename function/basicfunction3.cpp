#include<iostream>
using namespace std;
void starTringle(int x){
   for(int i=1;i<=x;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

int main(){
    starTringle(3);
    starTringle(4);
    starTringle(5);
    starTringle(6);
    starTringle(7);
    starTringle(8);
    starTringle(9);
    starTringle(10);
    starTringle(11);
}