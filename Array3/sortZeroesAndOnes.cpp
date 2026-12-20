#include<iostream>
#include<vector>
using namespace std;
void (vector<int>& v){
   int n=v.size();
   int no0 = 0;
   int noz = 0;
   for(int i= 0;i<n;i++){
    if(v[i]==0)  noz++;
    else no0++;
   }
   for(int i=0;i<=n;i++){
    if(i<noz) v[i] = 0;    
   }
}
int main(){
    vector<int> v;
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);
    v.push_back(2);
    v.push_back(1);
      for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
      }
      cout<<endl;
      sort01(v);
      for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
      }
      cout<<endl;
    return 0;
}