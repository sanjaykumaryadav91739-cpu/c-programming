#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter day number  :  ";
    cin>>x;
    switch(x){
          case 1 :
               cout<<"monday";
               break;
          case 2 :
               cout<<"Tuesday";
               break;
          case 3 :
               cout<<"Wednesday";
               break;
          case 4 :
               cout<<"thursday";
               break;
          case 5 :
               cout<<"Friday";
               break;
          case 6 :
               cout<<"saturday";
               break;
          case 7 :
               cout<<"sunday";
               break; 
          default :
               cout<<"invalid number";            
    }
    return 0;
}