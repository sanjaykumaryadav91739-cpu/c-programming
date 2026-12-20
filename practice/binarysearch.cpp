#include<iostream>
using namespace std;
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
    cout<<"Enter the number you want to search:";
    cin>>key;
    int lo=0;
    int hi=n-1;
    int mid=lo+(hi-lo)/2;
    while(lo<=hi){
        if(arr[mid]==key){
            cout<<"Present at index:"<<mid;
            break;
        }
        else if(arr[mid]<key){
            lo=mid+1;
        }
        else{
            hi=mid-1;
        }
    }
    return 0;
}
