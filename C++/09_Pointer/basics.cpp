// & : gives address of a variable
// * : Derefrancing operator give value of given address
//pointer : variable that store address of other variable 
//size of int pointer and float pointer are same equal to 8 bit

//NULL POINTER : we assign NULL value to a pointer to show that it doesnt point to any location 
            // |-> Dereferencing null ptr is not possible as it'll result in error
#include<iostream>
using namespace std;
int main(){
    int a = 10;
    // cout << &a << endl ; 
    cout << *(&a) << endl;

    int *ptr = &a; 
    cout << *(ptr) << endl;
    // int  **pptr = &ptr ;    //pptr : pointer to pointer store address of another pointer
    
    // cout << pptr << endl ;
    // cout << &ptr << endl;
   






    
}