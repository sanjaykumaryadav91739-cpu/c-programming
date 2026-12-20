#include<iostream>
#include<vector>
using namespace std;
 int Twosum(vector<int>nums,int target){
    for(int i=0;i<nums.size();i++){
        for(int j=i+1;j<nums.size();j++){
            if(nums[i]+nums[j]==target){
                return i,j;
            }
        }
    }
    return { };
}
int main(){
    int n,x;
    vector<int>nums;
    cout<<"Enter size of array :";
    cin>>n;
    cout<<"Enter elements of array:";
    for(int i=0;i<n;i++){
    cin>>nums[i];
    
    }
    cout<<"Enter target:";
    cin>>x;
     int s = Twosum(nums,x);
    cout<<s;
    return 0;
}
