#include<iostream>
using namespace std;
long long factorial(long p){
    if(p>1)
        return (p*factorial(p-1));
        else
        return(1);
    }

 int main(){
    long long q = 35;
    cout<<q<<"!="<<factorial(q);
    return 0;
}