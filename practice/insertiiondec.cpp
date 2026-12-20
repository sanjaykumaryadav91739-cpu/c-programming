#include<iostream>
#include<vector>
using namespace std;
int insertiondecsort(vector<int>&arr){
  int n =arr.size();
  for(int i=1;i<n;i++){
    int key=arr[i];
    int j=i-1;
    while(j>=0 && arr[j]<key){
        arr[j+1]=arr[j];
        j--;
    }
      arr[j+1]=key;
    

  }
  
}
int main(){
  int n;
  cout<<"Enter size of vector:";
  cin>>n;
  cout<<"Enter elements of vector:";
  vector<int>v(n);
  for(int i=0;i<n;i++){
    cin>>v[i];
    
  }
  cout<<"Sorted array (decreasing order):";
  insertiondecsort(v);
  for(int i=0;i<n;i++){
    cout<<v[i]<<"  ";
  }
  cout<<endl;


// void insertionSortDecreasing(vector<int>& arr) {
//     int n = arr.size();
//     for (int i = 1; i < n; i++) {
//         int key = arr[i];
//         int j = i - 1;
        
//         while (j >= 0 && arr[j] < key) {
//             arr[j + 1] = arr[j];
//             j--;
//         }
//         arr[j + 1] = key;
//     }
// }

// int main() {
//     int n;
//     cout<<"Enter size of vector:";
//     cin>>n;
//     cout<<"Enter elements of vector:";
//     vector<int> arr(n);
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
    
//     insertionSortDecreasing(arr);
    
//     cout << "Sorted array (decreasing order): ";
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//      }
//     //  cout<<endl;
    
    return 0;
}

