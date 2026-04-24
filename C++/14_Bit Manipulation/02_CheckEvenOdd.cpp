#include<iostream>
using namespace std;
int main(){
    int n = 3;
    if(n & 1 == 1)cout << "ODD Number" << endl ;
    else cout << "EVEN Number " << endl ;

    //LOGIC : (4&1) = (0100) & (0001) != (0000)
        // (3&1) = (0011) & (0001) == (0001)
}