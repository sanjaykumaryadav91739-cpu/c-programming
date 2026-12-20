#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of row in array:";
    cin>>n;
    int m;
    cout<<"Enter size of column in array:";
    cin>>m;
    int arr1[n][m];
     cout<<"Enter elements of first array:"; 
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr1[i][j];
        }
    }
    int arr2[n][m];
     cout<<"Enter elements of second array:"; 
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr2[i][j];
        }
    }
    int ans[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            ans[i][j]=arr1[i][j]+arr2[i][j];
        }
    }
    cout<<endl<<endl;
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}