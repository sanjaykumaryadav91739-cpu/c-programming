#include<iostream>
using namespace std;
int main(){
    int n,sum=0;
    cout<<"Enter size of row:";
    cin>>n;
    int m;
    cout<<"Enter size of col:";
    cin>>m;
    int arr[n][m];
    cout<<"Enter elements of array:"; 
    for(int j=0;j<m;j++){
        for(int i=0;i<n;i++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<"["<<arr[i][j]<<"]";
        }
        cout<<endl;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            sum+=arr[i][j];
        }
    }
    cout<<"sum="<<sum;
    
    return 0;
}