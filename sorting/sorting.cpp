#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v(5);
    cout<<"Enter no. of elements:";
    for(int i=0;i<5;i++){
        cin>>v[i];

    }
    sort(v.begin(),v.end());
    reverse(v.begin(),v.end());
    for(int i=0;i<5;i++){
        cout<<v[i]<<" ";
    }
    

    return 0;
}