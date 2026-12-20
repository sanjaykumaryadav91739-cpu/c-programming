#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>ans;
    ans.push_back(4);
    ans.push_back(3);
    ans.push_back(7);
    ans.push_back(9);
    ans.push_back(90);
    sort(ans.begin(),ans.end());
    for(int i=0;i<ans.size();i++)
    cout<<ans[i]<<" ";
    cout<<endl;
    sort(ans.begin(),ans.end(),greater<int>());
    for(int i=0;i<ans.size();i++)
    cout<<ans[i]<<" ";
    cout<<endl;
    cout<<binary_search(ans.begin(),ans.end(),54)<<endl;
    cout<<find(ans.begin(),ans.end(),54)-ans.begin()<<endl;

    return 0;
}