#include<iostream>
using namespace std;
int main(){
    // Q : num,nth => set bit means change the nth bit of num to 0->1 and 1->0  
    int n = 6;
    int ith_Bit = 3 ;
    int result = (6 | (1 << 3)) ;
    cout << result << endl ;

}