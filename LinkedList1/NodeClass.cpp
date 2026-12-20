#include<iostream>
using namespace std;
class node{
     public:
     int val;
     node*next; 
     node(int val){
        this->val  = val;
        this->next = NULL;
     }
    };
int main(){
    //10 20 30 40
    node a(10);
    node b(20);
    node c(30);
    node d(40);
    //forming Linked List
    a.next = &b;
    b.next = &c;
    c.next = &d;
    a.next->val = 78;
    cout<<b.val<<endl;
    //value of d;
    //(*((*((*(a.next)).next)).next)).next)).val
    cout<<(((a.next)->next)->next)->val;
    return 0;
}