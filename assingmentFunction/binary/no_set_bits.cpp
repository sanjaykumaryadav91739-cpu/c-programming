#include<iostream>
using namespace std;
int count_set_bits(int n){
        return __builtin_popcount(n);
    }
int mian(){
    cout<<count_set_bits(44)<<endl;
    return 0;
}