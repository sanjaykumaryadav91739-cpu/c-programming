#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    int arr[n];
    int i=0;
    cout<<"Enter elements of array:";
    for(i=0;i<n;i++){
        cin>>arr[i];
    }
    int count=0;
    while(n>0){
        if(arr[i]==1){
            count++;
        
        }
        
    }
    cout<<count;
    return 0;
}