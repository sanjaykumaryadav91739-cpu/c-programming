#include<iostream>
#include<set>
#include<map>
using namespace std;
int main(){
// set<int> s;
// s.insert(4);
// s.insert(6);
// s.insert(1);
// s.insert(23);
// for(int ele : s){
//     cout<<ele<<" ";
// }
map<int,int> m;
m[1] = 20;
m[4] = 12;
m[3] = 56;
m[2] = 34;
for(auto x : m){
    cout<<x.second<<" ";
}

return 0;
}