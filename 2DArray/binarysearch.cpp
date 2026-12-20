#include<iostream>
using namespace std;
int binarysearch(int matrix[][10],int rows,int cols,int x){
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            if(matrix[i][j]==x){
                return 1;
            }
        }
    }
    return 0;

}
int main(){
    int n,m;
    cout<<"Enter no. of rows:";
    cin>>m;
    cout<<"Enter no. of columns:";
    cin>>n;
    int mymatrix[m][n];
    cout<<"Enter elements of matrix:";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>mymatrix[i][j];
        }
    }
    int x;
    cout<<"Enter number you want to search:";
    cout<<binarysearch(mymatrix,m,n,x);
    return 0;
}