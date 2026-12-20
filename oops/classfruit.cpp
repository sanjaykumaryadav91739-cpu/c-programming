#include<iostream>
using namespace std;
 class fruit{
    public:
    string name;
    string colour;
 };
int main(){
    fruit apple;
    apple.name = "Apple";
    apple.colour = "Red";
    cout<<apple.name<<"-"<<apple.colour<<endl;
    fruit *mango = new fruit();
    mango->name = "Mango";
    mango->colour = "Yellow";
    cout<<mango->name<<"-"<<mango->colour;
    
return 0;
}