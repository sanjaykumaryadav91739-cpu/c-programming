#include<iostream>
using namespace std;
 int binarysearch(int arr[],int n ,int key){
    int lo=0;
    int hi=n-1;
    int mid=lo+(hi-lo)/2;
    while(lo<=hi){
        if(arr[mid]==key){
            // cout<<"Present at index:"<<mid;
            return mid;
        }
        else if(arr[mid]<key){
            lo=mid+1;
        }
        else{
            hi=mid-1;
        }
    }
    return -1;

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
    int key;
    cout<<"Enter number you want to search:";
    cin>>key;
    cout<<binarysearch(arr,n,key);
    
    return 0;
}