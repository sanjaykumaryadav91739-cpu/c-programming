#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,4,7,9,12,13,16,17,19};
    int n  = 10;
    int x= 11; 
    for(int i=0;i<n;i++){
        if(arr[i]>x){
            cout<<arr[i-1];
            break;
        }
    }
    return 0;
}