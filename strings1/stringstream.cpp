#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<sstream>
using namespace std;
int main(){
      string str = "sanjay is a b-tech student.";
      stringstream ss(str);
      string temp;
      while(ss>>temp){
        cout<<temp<<endl;
      }
    return 0;
}