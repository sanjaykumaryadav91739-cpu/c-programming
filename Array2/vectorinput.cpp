#include<iostream>
#include<vector>
using namespace std;
int main(){
    int x;
    vector<int> v(x);//initial size = 5,each elements
    
    cout<<"Enter size of vector :";
    cin>>x;
    cout<<"Enter elements of vector :";
   for(int i=0;i<v.size();i++){
       // int y;
        cin>>v[i];
        v.push_back(x);
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    return 0;
}