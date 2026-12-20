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
    int target;
    cout<<"Enter target:";
    cin>>target;
    int lo=0,hi=1;
    while(hi<n){
        if(arr[hi]-arr[lo]==target){
        return 1;
        }
        else if(arr[hi]-arr[lo]<target){
        hi++;
        }
        else{
        lo++;
        }
    }
    
    

    return 0;
}