#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n :";
    cin>>n;
     int r;
    cout<<"Enter r :";
    cin>>r;
    int nfact = 1;//n!
    for(int i=2;i<=n;i++){
        nfact*=i;
        }
      int rfact=1;//r!
      for(int i=2;i<=r;i++){
        rfact*=i;
      }
      int nrfact=1;//nrfact->(n-r)!
      for(int i=2;i<=n-r;i++){
        nrfact*=i;
      }  
      int ncr=nfact/(rfact*nrfact);
      cout<<ncr;

    return 0;
}