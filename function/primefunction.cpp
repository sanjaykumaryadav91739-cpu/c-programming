#include<iostream>
using namespace std;
void prime(int n){
    int count;
for(int i=1;i<n;i++){
    if(n%i==0){
        count++;
    } 
}
      if(count==2){
        cout<<"The is number prime ";
        return;
    }

    else{
        cout<<"The number is not prime ";
        return;
    }   
     
   
}

int main(){
    int n;
    cout<<"Enter number :";
    cin>>n;
    prime(n);
    return 0;
}