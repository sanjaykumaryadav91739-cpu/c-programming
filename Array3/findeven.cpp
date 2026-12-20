#include<iostream>
#include<vector>
using namespace std;
void nextpermutation(vector<int>& nums){
    int n = nums.size();
    //finding pivot index;
    int idx = -1;
    for(int i=n-2;i>=0;i--){
        if(nums[i]<nums[i+1]){
          idx = i;
          break;  
        }
    }
    
      if(idx==-1){
        reverse(nums.begin(),nums.end());
        return;
        }
        reverse(nums.begin()+(idx+1),nums.end());
        int temp = nums[idx];
        nums[idx] = nums[idx+1];
        nums[idx] = temp;
        return;
      }

    
