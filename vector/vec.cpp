#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v = {3,5,5,6};
    for(int i=0;i<4;i++){
        cout<<v[i]<<" ";

    }
    cout<<endl;
    vector<int>s(6);
    for(int i=0;i<6;i++){
        cin>>s[i];
    }
    for(int i=0;i<6;i++){
        cout<<s[i]<<" ";
    }
    return 0;
}