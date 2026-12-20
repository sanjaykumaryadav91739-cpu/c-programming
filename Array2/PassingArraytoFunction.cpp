#include<iostream>
using namespace std;
void display(int arr[]){
   for(int i=0;i<=4;i++){
     cout<<arr[i]<<" ";
   }
   cout<<endl;
}
void change(int b[]){
    b[0]=100;
}
int main(){
    int arr[5] = {1,4,2,7,4};
    //accessing the elements of array in another function;
    //updation,pass by value / reference ?
    display(arr);
    change(arr);
    display(arr);
    return 0;
}