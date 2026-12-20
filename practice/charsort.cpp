#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter size of char:";
    cin>>ch;
    int n;
    int arr[n];
    cout<<"Enter elements of char:";
    for(int  i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}