#include<iostream>
#include<vector>
using namespace std;
bool dividetwosubarray(vector<int> v){
  int prefix=0,total_sum=0,n=v.size();
    for(int i=0;i<n;i++){
    total_sum+=v[i];


    for(int i=0;i<n;i++){
        prefix+=v[i];
        
        if(total_sum==2*prefix)
            return 1;
        
    }
    return 0;
    }

}
int main(){
    int n;
    cout<<"Enter size of vector:";
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    cout<<dividetwosubarray(v);
    return 0;
}