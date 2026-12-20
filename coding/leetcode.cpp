#include<iostream>
using namespace std;
int main(){
  long  int n;
    cout<<"Enter number :";
    cin>>n;
    long int f=0;
    long int s=1;
    for(int i=1;i<=n;i++){
        int th=f+s;
        f=s;
        s=th;
    }
    printf("%d",f);
    return 0;
}