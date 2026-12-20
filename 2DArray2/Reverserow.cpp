#include<iostream>
using namespace std;
int main(){
    int n,m;
cout<<"Enter size of row:";
cin>>n;
cout<<"Enter size of column:";
cin>>m;
int arr[n][m];
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cin>>arr[i][j];
    }
}
for(int i=0;i<n;i++){
    int start=0,end=m-1;
    while(start<end){
        swap(arr[i][start],arr[i][end]);
        start++,end--;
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