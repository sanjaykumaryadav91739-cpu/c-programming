 #include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of Array :";
    cin>>n;
    int arr[n];
     for(int i=0;i<=n-1;i++){
        cin>>arr[i];
     }
    int x;
    cout<<"Enter the element you want to search : ";
    cin>>x;
    //search
    //check mark
    bool flag = false;
    int sum = 0;
    for(int i=0;i<=n-1;i++){
        if(arr[i]==x)  flag = true;
    }
      if(flag==true)  cout<<"Element found at index:";
      else cout<<"Element not found";
    return 0;
}