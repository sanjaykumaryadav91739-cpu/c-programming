#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter no. of rows and columns:";
    cin>>n; 
    int arr[n][n];
    cout<<"Enter elements of array:";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    int ans[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            ans[j][n-1-i]=arr[i][j];
        }
        // cout<<endl;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
          cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}