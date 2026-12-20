#include<iostream>
#include<vector>
using namespace std;

void change(int a[]){
    a[1] = 9;
}
int main(){
int a[3] = {1,3,4};
cout<<a[1]<<endl;
change(a);
cout<<a[1]<<endl;
//int arr[3][3] = {{1,2,3},{5,6,7},{1,0,8}};
    return 0;
}