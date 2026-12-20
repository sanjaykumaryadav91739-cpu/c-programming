#include<iostream>
#include<vector>
#include<algorithm>
#include<sstream>
using namespace std;
int main(){
       string str = "sanjay is a b-tech student.He is also an engineering student.";
       stringstream ss(str);
       string temp;
       vector<string> v;
       while(ss>>temp){
        v.push_back(temp);
       }
      
       int count = 1;
       sort(v.begin(),v.end());// vector print;
       int maxcount = 1;
        count = 1;
       for(int i=0;i<v.size();i++){
            if(v[i]==v[i-1])  count++;
            else count = 1;
            if(count==maxcount){
                cout<<v[i]<<"  "<<maxcount<<endl;
            }
       }
       
    return 0;
}