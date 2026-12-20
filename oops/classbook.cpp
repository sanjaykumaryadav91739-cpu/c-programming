#include<iostream>
using namespace std;
class Book{
public:
    char name;
    int price;
    int noofpages;
    int countbooks(int p){
        if(price<p)
        return 1;
        else return 0;
    }
    bool isbookpresent(char book){
        if(name==book) return true;
        else return false;
    }
};
int main(){
// #ifndef ONLINE_JUDGE
// freopen("input.txt","r",stdin);
// freopen("output.txt","w",stdout);
// #endif;
Book harrypotter;
harrypotter.name = 'H';
harrypotter.price = 1000;
harrypotter.noofpages = 500;
cout<<harrypotter.countbooks(2000);
    return 0;
}