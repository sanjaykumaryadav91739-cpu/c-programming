#include<iostream>
using namespace std;
int ReverseNum(int x){
  int lastdigit = 0;
  int reverse = 0;
  while(x>0){
    reverse *=10;
    lastdigit =x%10;
    x/=10;
    reverse+=lastdigit;
    
  }
  return reverse;
}
int main(){
    int n;
    cout<<"Enter digits :";
    cin>>n;
    cout<<ReverseNum(n);
    return 0;
}