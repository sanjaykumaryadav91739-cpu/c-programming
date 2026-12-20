#include<iostream>
using namespace std;
int main(){
    cout<<"Enter size of Array : ";
    int n; 
    cin>>n;
     //input
     int arr[n];
      for(int i=0;i<=n-1;i++){
        cin>>arr[i];
      }
      int sum = 0; 
      for(int i=0;i<=n-1;i++){
        sum = sum + arr[i];
      }
      cout<<"sum="<<sum;
    return 0;
}