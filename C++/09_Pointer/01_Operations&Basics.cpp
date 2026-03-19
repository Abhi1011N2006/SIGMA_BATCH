#include<iostream>
using namespace std;
int main(){
    // ARRAY POINTER : Array Pointer acts like constant pointer .
    //Normal pointer value can able to overide but not Array pointer

    int a = 34;
    int *ptr = &a;

    cout << ptr << ":" << *ptr <<endl;
    int b = 44 ;
    ptr = &b ;
    cout <<ptr << ":" << *ptr <<endl;

    int arr[] = {1,2,3,4};
    // arr = &b ;  //WRONG : Array pointer can't be override ;
    

}