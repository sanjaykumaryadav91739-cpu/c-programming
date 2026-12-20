#include<iostream>
#include<unordered_set>
//#include<string>
#include<vector>
using namespace std;
int lengthofLongestSubstring(string s){
    if(s.length()==0){
        return 0;
    }
    if(s.length()==1){
        return 1;
    }
    int i=0,j=1,l=1;
    unordered_set<char>us;
    us.insert(s[i]);
    while(j<s.length()&&i<=j){
        while(j<s.length() && us.find(s[j])==us.end()){
            us.insert(s[j]);
            j++;
        }
        if((j-i)>l){
            l=j-i;
        }
        us.erase(s[i]);
        i++;
    }
    return l; 
}
int main(){
    vector<string> strings={
        "abcde",
        "abcabcbb",
        "bbbb",
        "pwwkew",
        "sanjay",
        "g"
    };
    for(string s:strings){
        cout<<"Length of longest substring without repeating characters in \""<< s <<"\": "
        << lengthofLongestSubstring(s) <<endl;
    }
    return 0;
}