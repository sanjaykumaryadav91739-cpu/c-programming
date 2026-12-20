#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> findEvenNumbers(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans;
        unodered_set<int> s;
        for(int ele : arr){
            s.insert(ele);
        }
        for(int i=100;i<=999;i++){
                int x = i;
                int a = x%10;
                x /=10;
                int b = x%10;
                x /=10;
                int c = x;
                if(s.find(a)==s.end())  continue; 
                else{
                    s.erase(a);
                    if(s.find(b)==s.end())  continue;
                    else{
                        s.erase(b);
                        if(s.find(c)==s.end())  continue;
                    }
                    s.insert(a);
                }
    }
    }

    return 0;
}