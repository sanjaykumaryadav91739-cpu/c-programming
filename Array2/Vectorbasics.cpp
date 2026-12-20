#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;//you need not mention the size
    v.push_back(6);
    v.push_back(3);
    v.push_back(60);
    v.push_back(2);
    cout<<v[0]<<" ";
    cout<<v[1]<<" ";
    cout<<v[2]<<" ";
    cout<<v[3]<<" ";
    
    return 0;
}