#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(2);
    v.push_back(7);
    v.push_back(9);
    v.push_back(8);
    // cout<<v[3]<<endl;
    // cout<<v.at(0);
      for(int i=0;i<v.size();i++){
        cout<<v.at(i)<<" ";
      }
      cout<<endl;
      //sort
      sort(v.begin(),v.end());
       for(int i=0;i<v.size();i++){
        cout<<v.at(i)<<" ";
    }
      cout<<endl;
    return 0;
}
