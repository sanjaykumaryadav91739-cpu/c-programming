#include<iostream>
using namespace std;
class player {
    public:
int score;
int health;
};
int main(){
    player sanjay;
    sanjay.score = 90;
    sanjay.health = 100;
        cout<<sanjay.score<<endl;
        cout<<sanjay.health<<endl;
}