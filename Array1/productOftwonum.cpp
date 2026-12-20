#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter size of Array :";
    cin>>n;
    int arr[n];
    for(int i=1;i<n-1;i++){
        cin>>arr[i];
    
    int pdt = 1;
    // for(int i=0;i<=n-1;i++){
         pdt = arr[i]*pdt;
        cout<<pdt;
    }
    return 0;
}