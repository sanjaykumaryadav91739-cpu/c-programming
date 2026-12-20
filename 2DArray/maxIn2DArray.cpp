#include<iostream>
#include<climits>
using namespace std;
int main(){
    int m;
    cout<<"Enter a no of rows: ";
    cin>>m;
    int n;
    cout<<"Enter a no of columns: ";
    cin>>n;
    int arr[m][n];
    for(int i = 0;i<=m-1;i++){
        for(int j=0;j<=n-1;j++){
            cin>>arr[i][j];
        }
    }
    // int max = arr[0][0];
    int max = INT_MIN;
    for(int i = 0;i<=m-1;i++){
        for(int j=0;j<=n-1;j++){
            if(max<arr[i][j])  max = arr[i][j]; 
        }
    }
    cout<<"max = "<<max;
    return 0;
}