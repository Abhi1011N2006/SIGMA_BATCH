#include<iostream>
using namespace std;
class animal{
public :
void name(){
    cout << "Animal..." << endl;
}
};
class mammals : public animal{
    public:
    void property(){
        cout << "Has Mammals.." << endl ;
    }
};
class Aves : public animal{
    public:
    void Property(){
        cout << "can Fly" << endl ;
    }
};
int main(){
    Aves a1;
    mammals m1;
    m1.name();
    a1.name();    
}