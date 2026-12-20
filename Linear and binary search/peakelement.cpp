#include<iostream>
#include<vector>
using namespace std;
int peakIndexinmountainArray(vector<int>&arr){
    int n = arr.size();
    int lo= 0;
    int hi = n-2;
    while(lo<hi){
        int mid  = lo+(hi-lo)/2;
        if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]) return mid;
    
    else if(arr[mid]>arr[mid+1])  hi = mid-1;
    else lo = mid+1;
}
return 100;
}
int main(){
 vector<int>arr;
  int arr[5] = {1,3,5,2,10};
  cout<<peakIndexinmountainArray(arr);
    return 0;
}