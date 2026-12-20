#include<iostream>
#include<vector>
using namespace std;
vector<int> st;
void buildtree(int arr[],int lo,int hi,int i){
    if(lo==hi){
        st[i]=arr[lo];
        return;
    }
    int mid=lo+(hi-lo)/2;
    buildtree(arr,2*i+1,lo,mid);
    buildtree(arr,2*i+2,mid+1,hi);
    st[i]= max(st[2*i+1],st[2*i+2]);
}
int getMax(int i,int lo,int hi,int& l,int& r){
    if(l>hi ||r<lo)  return INT16_MIN;
    if(lo>=l && hi<=r)  return st[i];
    int mid = lo+(hi-lo)/2;
    int leftMax = getMax(2*i+1,mid,lo,l,r);
    int rightMax = getMax(2*i+2,hi,mid+1,l,r);
    return max(leftMax,rightMax);
}
int main(){
    int arr[]  = {2,5,6,7,1,4,3,2};
    int n = sizeof(arr)/4;
    st.resize(4*n);
    buildtree(arr,0,0,n-1);
    return 0;
    
}
