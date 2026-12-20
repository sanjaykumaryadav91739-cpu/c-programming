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
int product=0,index=0;
for(int i=0;i<n;i++){
    int total=1;
    for(int j=0;j<m;j++){
        total*=arr[i][j];
        if(product<total){
            product=total;
            index=i;
        }
    }
}
cout<<"Maximum product of row at index:"<<index<<","<<"Product="<<product;

    return 0;
}