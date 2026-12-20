#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(4);//1 1
    v.push_back(1);//2 2 
    v.push_back(6);//3 4
    v.push_back(3);//4 4
    v.push_back(2);//5 8
    v.push_back(1);//6 8
    v.push_back(7);//7 8
    v.push_back(4);//8 8
    v.push_back(9);//9 16
    v.push_back(1);
    v.push_back(6);
    v.push_back(3);
    v.push_back(2);
    v.push_back(1);
    v.push_back(7);
    v.push_back(4);
    v.push_back(9);
    v.push_back(1);
    v.push_back(6);
    v.push_back(3);
    v.push_back(2);
    v.push_back(1);
    v.push_back(7);
    v.push_back(4);
    v.push_back(9);
    cout<<"size = "<<v.size()<<endl;
    cout<<"capacity = "<<v.capacity()<<endl;
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
     cout<<"size = "<<v.size()<<endl;
    cout<<"capacity = "<<v.capacity();
    return 0;
}  