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
int first=0;
for(int i=0;i<n;i++){
    first+=arr[i][i];
}
int i=0,j=m-1;
int second=0;
while(j>=0){
second+=arr[i][j];
i++,j--;
}
cout<<"sum of first diagonal="<<first<<endl;
cout<<"sum of second diagonal="<<second<<endl;
return 0;
     }
