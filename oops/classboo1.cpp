#include<iostream>
using namespace std;
class book{
    public:
     string maths;
     string physics;
};
int main(){
    book price;
    price.maths = "400";
    price.physics = "590";
    cout<<"maths book price = "<<price.maths<<endl<<"physics book price = "<<price.physics;

    return 0;
}