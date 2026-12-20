#include<iostream>
using namespace std;
class player{
    public:
        int score;
        int health;
        private:
        void setscore(int s){
              score = s;
        }
        void sethealth(int h){
            health = h;
        }
        int getscore(){
            return score;
        }
        int gethealth(){
            return health;
        }
};
int main(){
#ifndef ONLINE_JUDGE
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);
#endif;
player sanjay;
sanjay.score(10);
cout<<sanjay.score;
    return 0;
}