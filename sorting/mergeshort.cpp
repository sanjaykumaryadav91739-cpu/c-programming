#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>& a,vector<int>& b,vector<int>& res){
    int i=0;//a
    int j=0;//b
    int k=0;//res
    while(i<a.size() && j<b.size()){
        if(a[i]<b[j]){
            res[k] = a[i];
            k++;
            i++;
        }
        else{
            //b[j]<=a[i];
            res[k]= b[j];
            k++;
            j++;
        }

        
    }
}
int main(){
    int arr[] = {2,4,6,8};
    int n1 = sizeof(arr)/sizeof(arr[0]);
    int brr[] = {45,78,90,100,234,567,787};
    int n2 = sizeof(brr)/sizeof(brr[0]);
    vector<int> a(arr,arr+n1);
    vector<int> b(brr,brr+n2);
    vector<int> res(n1+n2);
   merge(a,b,res);
    return 0;
}
