#include<iostream>
using namespace std;
class parent{
public:
    void show(){
        cout << "Parent \n";
    }
};
class child{
public:
    void show(){
        cout << "child \n";
    }
};
int main(){
    child c1;
    parent p1;
    p1.show();
    c1.show();
}