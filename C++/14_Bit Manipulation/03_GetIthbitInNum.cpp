#include<iostream>
using namespace std;
int main(){
    int n = 8;
    int nth_Bit = 2 ;
    if(n & (1 << 2)){
        cout << "1" << endl;
    }
    else{
        cout << "0" << endl ;
    }
}