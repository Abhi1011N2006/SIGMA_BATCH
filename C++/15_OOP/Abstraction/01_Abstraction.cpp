#include<iostream>
using namespace std ;
class shape{
public:
    virtual void draw() = 0;   // Abstract func , Pure Virtual Func  
};
class circle : public shape{
    public:
    void draw(){
        cout << "Draw circle...\n";
    }
};
class Square : public shape{
    public:
    void draw(){
        cout << "Draw Square...\n";
    }
};

int main(){
    circle c1;
    c1.draw();

    Square sq1;
    sq1.draw();
}