#include<iostream>
#include<vector>
using namespace std;
void printsequence(int start ,int n,int k,vector<int>&currentsequence){
if(currentsequence.size()==k){
    for(int num : currentsequence){
    cout<<num<<" ";
    }
    cout<<endl;
    return;
}
for(int i=start;i<=n;i++){
  currentsequence.push_back(i);
  printsequence(i+1,n,k,currentsequence);
  currentsequence.pop_back();
}
}
int main(){
    int n,k;
    cout<<"Enter value of n:";
    cin>>n;
    cout<<"Enter value of k:";
    cin>>k;
    vector<int>currentsequence;
    cout<<"All the increasing sequence of length "<<"from the first "<<n<<" natural numbers :"<<endl;
    printsequence(1,n,k,currentsequence);
    return 0;
}