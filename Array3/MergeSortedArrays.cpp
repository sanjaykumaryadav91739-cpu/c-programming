#include<iostream>
#include<vector>
using namespace std;
vector<int> merge(vector<int>& arr1,vector<int>& arr2,vector<int>& arr3){
    int n = arr1.size();
    int m= arr2.size();
    vector<int> v(m+n);
    int i = 0;
    int j = 0;
    int k = 0;

}
int main(){
    int arr1[4] = {1,4,5,8};
    vector<int> arr1(4); 
    arr1.push_back(1);
    arr1.push_back(4);
    arr1.push_back(5);
    arr1.push_back(8);

    vector<int> arr2(6); 
    arr2.push_back(2);
    arr2.push_back(4);
    arr2.push_back(6);
    arr2.push_back(7);
    arr2.push_back(8);
    arr2.push_back(10);

    vector<int> v = merge(arr1,arr2); 

    // int arr2[6] = {2,4,6,7,8,10};
    // int arr3[10];
    return 0;
}