#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    int arr[n];
    int sum=0;
    cout<<"Enter size of elements:";
    for(int i=0;i<n-1;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n-1;i++){
        sum+=arr[i];
    }
    int ans=n*(n+1)/2;
    cout<<"Missing number="<<ans-sum;
    return 0;
}