#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,4,7,9,12,13,16,17,19};
    int n  = 10;
    int x= 11; 
    int lo= 0;
    int hi= 9;
    bool flag = false;
    while(lo<hi){
        int mid = lo+(hi-lo)/2;
        if(arr[mid]==x){
            flag=true;
            cout<<arr[mid-1];
            break;
        }
        else if(arr[mid]<x)  lo=mid+1;
        else hi = mid-1;
    }
        if(flag==false)  cout<<arr[lo];
    return 0;
}