#include<iostream>
#include<vector>
using namespace std;
vector<vector<int>> matrix(){
    int n,m;
    cout<<"Enter no. of rows:";
    cin>>m;
    cout<<"Enter no. of columns:";
    cin>>n;
    vector<vector<int>>matrix(n,vector<int>(m));
    cout<<"Enter elements of matrix:";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>matrix[i][j];
        }
    }
    return matrix;
}
vector<vector<int>>rotate90(vector<vector<int>>& matrix){
int m=matrix.size();
int n=matrix[0].size();
vector<vector<int>>rotated(n,vector<int>(m));
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        rotated[j][n-1-i]=matrix[i][j];
    }
}
return rotated;
}
void printmatrix(vector<vector<int>>& matrix){
    int m=matrix.size();
    int n=matrix[0].size();
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<matrix[i][j];
        }
        cout<<endl;
    }
}
int main(){
    vector<vector<int>> matrix;
    cout<<"Original matrix:"<<endl;
    printmatrix(matrix);
    vector<vector<int>>clockwise=rotate90(matrix);
    printmatrix(matrix);

    return 0;
}