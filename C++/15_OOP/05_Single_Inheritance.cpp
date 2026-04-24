#include<iostream>
using namespace std;
class animal{
public :
    void CanMove(){
        cout << "Can Able to move ... " <<endl ;
    }
};
class mammals : public animal{
    void Property(){
        cout << "Have Mammary gland..." << endl ;
    }
};
int main(){
    mammals m1;
    m1.CanMove();
}