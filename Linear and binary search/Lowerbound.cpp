#include<iostream>
using namespace std;
int main(){
    int n,x;
    cout<<"Enter size of array :";
    cin>>n;
    int arr[n];
    cout<<"Enter element of array :";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"You want to find lower bound of the number :";
    cin>>x;
    for(int i=0;i<n;i++){
        if(arr[i]>x){
            cout<<arr[i-1];
            break;
        }
    }
    return 0;
}