#include<iostream>
using namespace std ;
int main(){
     int arr[] = {1,3,4,6,7};
     int* ptr = arr;
     cout<<ptr<<endl;
     cout<<&arr[0];
    return 0;
}