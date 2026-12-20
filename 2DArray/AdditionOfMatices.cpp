#include<iostream>
using namespace std;
int main(){
    // int a[3][2] = {0,5,4,3,7,1};
    // int b[3][2] = {{4,6},{2,4},{4,9}};
    // int res[3][2];
    // for(int i=0;i<3;i++){
    //     for(int j=0;j<2;j++){
    //         res[i][j] = a[i][j]+b[i][j];
    //     }
    // }
    //  for(int i=0;i<3;i++){
    //     for(int j=0;j<2;j++){
    //     cout<<res[i][j]<<" "; 
        
    // }
    // cout<<endl;
    //  }
    int n,m;
    
    cout<<"Enter a no. of rows :";
    cin>>n;
    cout<<"Enter no. of coloumns : ";
    cin>>m;
    cout<<"Enter elements of array:";
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
        }
        cout<<endl;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cout<<arr[i][j]<<" ";
            }
            cout<<endl;
            }
    return 0;
}



        