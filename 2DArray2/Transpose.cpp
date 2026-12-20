#include<iostream>
using namespace std;
int main(){
    int n,m;
cout<<"Enter size of row:";
cin>>n;
cout<<"Enter size of column:";
cin>>m;
int arr1[n][m];
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cin>>arr1[i][j];
    }
}
int arr[n][m];
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        arr[j][i]=arr1[i][j];
    }
}
cout<<endl<<endl;
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}
    return 0;
}