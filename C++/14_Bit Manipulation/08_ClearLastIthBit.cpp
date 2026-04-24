#include<iostream>
using namespace std;
void ClearBit(int num,int i){
    // int mask = 1;
    // for(int j =1;j<i;j++){
    //     mask = mask | (1 <<j);
    // }

    //ANOTHER APPROACH
    int mask = (~(0)<<i);
    cout << (num & (mask)) << endl ;
}
int main(){
    int num = 15 ,i = 2;
    ClearBit(num,i);
}