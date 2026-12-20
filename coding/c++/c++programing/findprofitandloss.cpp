#include<iostream>
using namespace std ;
int main(){
    cout<<"Enter a number for sp : ";
    int sp;
    cin>>sp;
    cout<<"Enter a number for cp : ";
    int cp;
    cin>>cp;
    if(sp>cp){
        cout<<"profit="<<sp-cp;
        
    }
    if(cp>sp){
        cout<<"loss="<<cp-sp;
    }
    if(sp==cp){
        cout<<"No loss or no profit";
    }
return 0;

}   