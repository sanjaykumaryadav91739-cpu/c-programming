#include<iostream>
using namespace std;
int main(){
    int a = 10,b = 20;
    int *ptr1 = &a;
    int *ptr2 = &b;
    *ptr1 = *ptr2; 
    return 0;
}
