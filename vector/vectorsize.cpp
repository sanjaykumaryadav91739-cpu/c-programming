#include<iostream>
#include<vector>
using namespace std;
int main(){
// vector<int>v;
// vector<int>v1(5,1);
// v.push_back(3);
// v.push_back(3);
// v.push_back(3);
// v1.push_back(3);
// cout<<"Size of vector:"<<v.size()<<endl;
// cout<<"Capacity of vector:"<<v.capacity()<<endl;
// cout<<endl;
// cout<<"Size of vector:"<<v1.size()<<endl;
// cout<<"Capacity of vector:"<<v1.capacity()<<endl;
// vector<int>v3={3,5,6,5,4};
// cout<<v3[3]<<endl;
// cout<<v3.capacity()<<endl;
// vector<int>s;
// s.push_back(3);
// s.push_back(4);
// s.push_back(6);
// s.push_back(1);
// s.push_back(4);
// s.pop_back();
// s.erase(s.begin()+1);
// cout<<"Size of vector:"<<s.size()<<endl;
// cout<<"Capacity of vector:"<<s.capacity()<<endl;
// for(int i=0;i<s.size();i++){
//     cout<<s[i]<<" ";
// }
// cout<<endl;
// s.insert(s.begin()+1,50);
// for(int i=0;i<s.size();i++){
//     cout<<s[i]<<" ";
// }
vector<int>g;
g.push_back(4);
g.push_back(5);
g.push_back(8);
g.push_back(9);
cout<<g[0]<<endl;
cout<<g.front()<<endl;
cout<<g[g.size()-1]<<endl;
cout<<g.back()<<endl;
vector<int>p;
p=g;
cout<<endl;
cout<<p.size()<<endl;
for(auto i: g)
cout<<i<<" ";
    return 0;
}