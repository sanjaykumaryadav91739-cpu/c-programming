#include<iostream>
using namespace std;
void swap(int *a,int *b){
   int temp = *a;
   *a=*b;
   *b = temp;

}
int main(){
    int x,y;
    cout<<"Enter a number x:";
    cin>>x;
    cout<<"Enter a number y:";
    cin>>y;
     swap(&x,&y);
     cout<<x<<"  "<<y;
    return 0;
}