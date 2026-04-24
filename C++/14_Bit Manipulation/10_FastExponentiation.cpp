#include<iostream>
using namespace std;
void FastExponential(int x,int n){
    int ans =1 ;
    while (n > 0)
    {
        int lastBit = n & 1;
        if(lastBit){
            ans = ans * x ;
        }
        x = x*x ;
        n = n >>1;
    }
    cout << ans ;
   
}
int main(){
    FastExponential(3,4);
}