#include<iostream>
using namespace std;
int twosubarray(int arr[],int n){
int totalsum=0,ans=0;
for(int i=0;i<n;i++){
totalsum+=arr[i];
}
int perfix=0;
for(int i=0;i<n;i++){
    perfix+=arr[i];
}
ans=totalsum-perfix;
if(ans==totalsum){
    return 1;
}
return 0;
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
cout<<twosubarray(arr,n);
    return 0;
}