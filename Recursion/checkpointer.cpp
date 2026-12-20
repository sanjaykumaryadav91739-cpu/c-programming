#include<iostream>
using namespace std;
int main(){
    int arr[3][2] = {2,6,7,0,3,4};
    cout<<*(*arr+5);
    return 0;
}