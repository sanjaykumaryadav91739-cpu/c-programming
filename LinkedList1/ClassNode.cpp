#include<iostream>
using namespace std;
class Node{
     public:
     int val;
     Node*next; 
     Node(int val){
        this->val  = val;
        this->next = NULL;
     }
    };
    int main(){
        Node* a = new Node(10);
        Node* b = new Node(11);
        Node* c = new Node(13);
        Node* d = new Node(14);
        Node* e = new Node(15);
        a->next = b;
        b->next = c;
        c->next = d;
        Node* temp = a;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        return 0;
    }