#include<iostream>
//#include<vector>
using namespace std;
int Binarysearch(int arr[],int size,int target ){
    int lo=0,hi=size-1;
    while(lo<=hi){
    int mid= lo+(hi-lo)/2;
for(int i=0;i<size;i++){        
    if(arr[mid]==target)  return true;
    if(arr[mid]<target)  return lo=mid+1;
    else hi=mid-1;
    
    }  
    return -1;
}
}
int main(){
int target,n;

cout<<"Enter size of arry :";
cin>>n;
cout<<"Enter elements of array :";
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
    
} 
int size = sizeof(arr)/sizeof(arr[0]);
cout<<"Enter number you want to search:";
cin>>target;
 int result = Binarysearch(arr,size,target);
   if(result !=-1){
    cout<<"Element found at index:"<< result <<endl;
   }
   else{
    cout<<"Element not found in array.";
   }
    return 0;
}
