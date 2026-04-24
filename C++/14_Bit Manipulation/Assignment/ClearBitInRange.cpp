#include<iostream>
#include<cmath>
using namespace std;
void Clear(int num , int  i , int j){
    int mask = 0;
    for(int n = i ;n <= j;n++){
       mask = mask | (1<<n) ;
    }
    cout << mask << endl;
    cout << (num & ~(mask)) << endl ;
}
int main(){
    int num = 38 , i = 1 , j = 2;
    Clear(num , i , j);
    
}