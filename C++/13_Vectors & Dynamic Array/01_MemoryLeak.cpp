#include<iostream>
using namespace std;
void func(int n ){
    int *ptr = new int[n] ;
    for(int i = 0 ; i < n;i++){
        ptr[i] = 0;
        cout << ptr[i] << "  " ;
    }
    delete ptr;   // dynamic array is stored heap memory  it should be deleted otherwise after 
                  // function complete execution the pointer pointing to arr is also deleted lead to loss of heap memory
}
int main(){
    func(5);
}