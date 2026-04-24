#include<iostream>
using namespace std;
int main(){
    //Creating Dynamic Arrray
    int size = 43;
    int *ptr = new int[size];

    //initializing the dynamic array
    int x = 1;
    for(int i =0 ; i < size ; i++){
        ptr[i] = x ;
        cout << ptr[i] << "  " ;
        x++ ;
    }

    //NOTE : When we create dynamic array the heap memory is allocated to array when work is done it should 
    //       need to delete otherwise it lead to problem like slow performance and memory leek
    
    
}