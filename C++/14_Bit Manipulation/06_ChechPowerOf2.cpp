#include<iostream>
using namespace std;
bool ChechPowerOFTwo(int num){
    int mask = num-1 ;
    if(!(num & mask)) return true;
    else return false ; 
}
int main(){
    int num = 32;
    if (ChechPowerOFTwo(num)){
        cout <<  "Power of two" ;
    } 
    else{
        cout << "Not Power of 2" ;
    }


}