#include<iostream>
using namespace std;
int main(){
    int arr1[3][4]={2,4,5,6,7,8,4,4,3,7,6,0};
    int arr2[3][4]={1,2,3,4,5,6,7,8,9,0,4,2};
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<arr1[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<arr2[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl<<endl;
    int ans[3][4];
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            ans[i][j]=arr1[i][j]+arr2[i][j];
        }
    }
    cout<<"Sum of 2D array:"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}