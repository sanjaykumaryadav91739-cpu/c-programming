#include<iostream>
using namespace std;
int main(){
    if(!(std::cout<<"hello"))
    std::cout<<"world";
    else
    std::cout<< "nothing";
    return 0;
}