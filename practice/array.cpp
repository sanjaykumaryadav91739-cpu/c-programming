#include<iostream>
using namespace std;
 int main(){
    int arr[5]={9};
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    char name[]={'e','y','i','o','p','d'};
    for(int i=0;i<6;i++){
        cout<<name[i]<<" ";
    }
    cout<<endl;
    int a[5] = {4,6,7,3,32};
    int ans=INT16_MAX;
    for(int i=0;i<5;i++){
        if(a[i]<ans){
            ans=a[i];
        }
        
    }
    cout<<ans<<" ";
    cout<<endl;
    int b[5] = {4,5,2,7,8};
    int max=b[0];
    for(int i=0;i<5;i++){
        if(b[i]>max){
            max=b[i];
        }
    }
    cout<<max<<" ";
    return 0;
}