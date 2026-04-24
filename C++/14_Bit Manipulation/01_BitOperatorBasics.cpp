#include<iostream>
using namespace std;
int main(){
    //BITWISE OPERATOR
    // bitwise & : if one is input is false the result is false
    // bitwise | : if one of the input is true then the result is true
    // bitwise XOR : both input is same then result is false
    
    // cout << (3&5) << endl ;
    // cout << (3|5) << endl;
    // cout << (3^5) << endl ;

    //BIHAVIOUR OF NOT OPERATOR 
    cout << (~6) << endl ;  // ans will be -7 ; // NOTE : Check Noteboot for further explaination
    

    //LEFT SHIFT : <<  formula (a<<b) : a*2^b
    // (5 << 2) : Binary of 5 are shifted toward left side by two places & vacant places are fill by 0 
    cout << (5 << 2) << endl ;

    //RIGHT SHIFT : >>  formula (a>>b) : a/2^b
    //(5 >> 2) : Binary of 5 are shifted toward right side by two places & vacant places are fill by 0 
    cout << (5 >> 2) << endl ;
}