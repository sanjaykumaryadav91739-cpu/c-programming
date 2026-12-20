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
    int lo=0,hi=n-1,mid;
    while(lo<=hi){
        mid=lo+(hi-lo)/2;
        if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
            cout<< mid;
        }
        else if(arr[mid]>arr[mid+1]){
            lo=mid+1;
        }
        else{
            hi=mid-1;
        }
        //Enter elements of array:2 3 4 5 6
    }
    return 0;
}