#include<iostream>
using namespace std;
class animal{
public :
    void CanMove(){
        cout << "Can Able to move ... " <<endl ;
    }
};
class mammals : public animal{
public :
    void Property(){
        cout << "Have Mammary gland..." << endl ;
    }
};
class dog : public mammals{
public :
    void CanWalk(){
        cout << "Walk on 4 leg "<< endl ;
    }
};
int main(){
    dog d1 ;
    d1.CanMove();
    d1.Property();
    d1.CanWalk();
}