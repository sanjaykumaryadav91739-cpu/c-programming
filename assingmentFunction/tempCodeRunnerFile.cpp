#include<iostream>
using namespace std;
int square(int n){
    return n * n;
}
void firstNsquare(int n){
    for(int i=0;i<=n;i++){
        cout<<i<<"->"<<square(i)<<endl;
    }

}
int main(){
    int n;
    cout<<"Enter number :";
    cin>>n;
    firstNsquare(n);
    return 0;
}