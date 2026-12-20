#include<iostream>
using namespace std;
int kthmissing(int arr[],int k,int n){
    int lo=0,hi=n-1,ans=n,mid;
    while(lo<=hi){
        mid=lo+(hi-lo)/2;
        if(arr[mid]-mid-1>=k){
            ans=mid;
            hi=mid-1;
        }
        else{
            lo=mid+1;
        }
    }
    return ans+k;
}
int main(){
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k;
    cout<<"Enter kth missing number:";
    cin>>k;
    cout<<kthmissing(arr,k,n);
    return 0;
}