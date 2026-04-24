#include<iostream>
using namespace std;
class Complex{
    int real;
    int img;
public :
    Complex(int real,int img){
        this->real = real;
        this->img = img ;
    }
    void Show(){
        cout << real << " + " << img <<"i" << endl ;
    }
    Complex operator +(Complex &c2){
        int Resreal = this->real + c2.real ;
        int Resimg = this -> img + c2.img ;
        Complex c3(Resreal , Resimg);
        return c3;
    }
};
int main(){
   Complex c1(1,2);
    Complex c2(3,4);
    Complex c3 = c1+ c2 ;
    c1.Show();
    c2.Show();
    c3.Show();

}