#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a positive integer : ";
    int n;
    cin>>n;
//     if((n%5==0 || n%3==0) && n%15!=0){
//     cout<<"The number is divisible by 3 or 5 but not 15";
//     else{
//      cout<<"Not not matching condition";

//    }
if(n%5==0  ||n%3==0){
    if(n%15!=0){
cout<<"The number is divisible by 3 or 5 but not 15";
    }
else{
    cout<<" not matching condition";
}

}
else{
 cout<<" not matching condition"<<endl; 
  return 0;
}
}