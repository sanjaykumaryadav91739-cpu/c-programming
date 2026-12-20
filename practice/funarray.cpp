#include<iostream>
using namespace std;
void fun(int a[],int n){
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
        
    }
    cout<<endl;
    // cout<<sizeof(a)<<endl;
    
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
    fun(arr ,n);
    cout<<sizeof(arr)<<endl;
    return 0;
}