#include<iostream>
using namespace std;
class Complex{
 
    int real ;
    int img;
public : 
    Complex(int real,int img){
        this->real = real;
        this->img = img ;
    }
    void show(){
        cout << real << " + " << img << "i" << endl; 
    }
    Complex operator -(Complex &com){
        int resReal = this->real - com.real ;
        int resImg = this->img - com.img ;
        Complex newCom(resReal,resImg);
        return newCom ;

    }
};
int main(){
    Complex c1(4,3);
    Complex c2(2,1);
    Complex c3 = c1 - c2 ;
    c1.show();
    c2.show();
    c3.show();
}