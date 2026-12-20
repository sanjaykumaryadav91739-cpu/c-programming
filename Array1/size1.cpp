#include<iostream>
using namespace std;
int main(){
  int size;
  cin>>size;
  int arr[size];
  for(int i=1;i<=size;size++){
    cin>>arr[i];
    cout<<arr[i]<<" ";
  }  
  return 0;
}