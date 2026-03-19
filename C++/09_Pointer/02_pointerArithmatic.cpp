#include<iostream>
using namespace std;
int main(){
    int a = 34 ;
    int *ptr = &a;

    // ptr++ = This increased address by num of byts of int datatype 
    
    cout << ptr << endl;
    ptr++ ;
    cout << ptr << endl ;
    cout << "*******************************************" << endl;

    cout << ptr << endl;
    ptr-- ;
    cout << ptr << endl ;
    cout << "*******************************************" << endl;


    // ptr1 + ptr2 : INVALID OPERATION 
    // ptr1 - ptr2 : BOTH SHOULD BE OF THE SAME TYPE AND GIVE NUMBER OF SAME DATATYPE  HOLD IN BETWEEN THIS
    int r = 10 ;
    int *ptr1 = &r;
    int rr = 100 ;
    int  *ptr2 = &rr;
    cout << ptr1 << " - " << ptr2 << endl;
    cout << ptr1-ptr2 << endl;

}