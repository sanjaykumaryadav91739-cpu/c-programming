#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of array:";
    cin>>n;

    int arr[n];
    cout<<"Enter elements of array:";
    for(int  i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    cout<<"Enter target number: ";
    cin>>x;
    for(int  i=0;i<n;i++){
        
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==x){
                // arr[0]=i;
                // arr[1]=j;
                // break;
                cout<<i<<" "<<j<<endl;
            }
            
        }
        
    }
    return 0 ;
}