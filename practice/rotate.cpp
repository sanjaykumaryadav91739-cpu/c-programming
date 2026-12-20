#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    cout<<"Enter elements of array:";
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int lo=0,hi=n-1,mid,ans=arr[0];
    while(lo<=hi){
        mid=lo+(hi-lo)/2;
       if(arr[mid]<arr[0]){
        lo=mid+1;
          
       }
       else{
        ans=arr[mid];
        hi=mid-1;
       }
       
        
    }
    cout<<ans;
        
    

    return 0;
}