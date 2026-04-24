#include<iostream>
using namespace std;
class A{
    string Secret = "Secrete data";
    friend class B;
    friend void revealSecret(A &obj);
};
class B{ // Become friend of class A
    public:
        void showSecret(A &obj){
            cout << obj.Secret << endl ;
        }
};
void revealSecret(A &obj){
    cout << obj.Secret << endl ;
}
int main(){
    A a;
    B b;
    b.showSecret(a);
    revealSecret(a);
}