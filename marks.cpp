#include<iostream>
using namespace std;
int main(){
    cout<<"Enter makrs : ";
    int n;
    cin>>n;
    if(n>=91){
        cout<<"excellent";
    }
    else{
        if(n>=81){
            cout<<"very good";
        }
        else{
        if(n>=71){
            cout<<"Good";
        }
        else{
            if(n>=61){
                cout<<"can do better";
            }
            else{
                if(n>=51){
                    cout<<"Average";
                }
                else{
                    if(n>=40){
                        cout<<"Below average";
                    }
                    else{
                    if(n<=40){
                        cout<<"Fail";
                    }
                }
            }
        }
    }
    } 
    }
    return 0;
}