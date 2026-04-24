#include<iostream>
using namespace std;
class dog{
public:
    void sounddog(){
    cout << "bow bow.." << endl ;
}
};
class cat{
    public :
    void soundcat(){
        cout << "meow meow.." << endl;
    }
};
class mammals : public dog , public cat{
    public:
    void Property(){
        cout << "has Mammary gland.." << endl ;
    }
};
int main(){
    mammals m1;
    m1.soundcat();
    m1.sounddog();
    m1.Property();
}