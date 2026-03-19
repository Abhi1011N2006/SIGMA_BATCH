// PASS BY VALUE : when we pass variable to function as a parameter a copy of variable is passed
//PASS BY REFERENCE : in which we pass reference of variable
//REFERENCE VARIABLE : Referrence variable is an alternative name of already existing variable

#include<iostream>
using namespace std;
void change(int a){ // pass by value
    a = 20;
    cout << a << endl ;
}
void changeValue(int *ptr ){ // pass by reference
    *ptr = 30;
    cout << *ptr << endl ;
}
void anotherChange(int &b){  // reference variable
    b = 33;
    cout << b;
}
int main(){
        // NOTE :  Reference variable should be initialized
    int a= 10;
    anotherChange(a);
    cout << a;

    // int &b = a ;
    // b= 25;
    // cout << b << endl;
    // cout << a <<endl;

}