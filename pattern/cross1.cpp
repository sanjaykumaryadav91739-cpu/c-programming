#include<iostream>
using namespace std;
int main(){
    for(int i=65;i<=69;i++){
        for(int j=65;j<=69;j++){
            if(i==j  || i+j==134)  cout<<(char)i<<" ";
            else cout<<" "<<" ";
        }
         cout<<endl;
    }
   
    
    return 0;
}