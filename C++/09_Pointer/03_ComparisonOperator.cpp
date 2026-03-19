#include<iostream>
using namespace std;
int main(){
    // NOTE : 
    //      WE CAN COMPARE POINTER USIN GCOMPARITOR OPERATOR (== , < , <= , > , >=)

    int a =3;
    int *ptr = &a;
    int b = 33;
    int *ptr1 =  &b ; 
    cout << ptr << " , " << ptr1 << endl;
    cout <<(ptr > ptr1) <<endl ;
}