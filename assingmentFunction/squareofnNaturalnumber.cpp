#include<iostream>
using namespace std; 
int square(int num){
    return num*num*num;
}
void firstNsquares(int n){
   for(int i=1;i <=n;i++){
     cout<<i<<"->"<<square(i)<<endl;
}
}
int main(){
    int n;
    cin>>n;
    firstNsquares(n);
    return 0;
}