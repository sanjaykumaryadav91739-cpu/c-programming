#include<iostream>
using namespace std;
int main(){
  int n,max;
  int arr[n];
    cout<<"Enter size of array :";
    cin>>n;
    cout<<"Enter elements of array :";//
   // int n= sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
       cin>>arr[i];
    }
    
    max = arr[0];
    for(int i=0;i<n;i++){
      if(arr[i]>max){
        max = arr[i];
      }
    }
    cout<<"max = "<<max;
    return 0;
}

// #include <iostream>

// int main() {
//     int arr[] = {3, 500000000, 7, 24555, 84554548, -1, 4, 10, 12};
//     int size = sizeof(arr) / sizeof(arr[0]); // Calculate the size of the array

//     // Assume the first element is the maximum
//     int maxElement = arr[0];

//     // Iterate through the array starting from the second element
//     for (int i = 1; i < size; ++i) {
//         if (arr[i] > maxElement) {
//             maxElement = arr[i]; // Update maxElement if a larger element is found
//         }
//     }

//     // Output the result
//     std::cout << "The maximum element in the array is: " << maxElement << std::endl;

//     return 0;
// }
