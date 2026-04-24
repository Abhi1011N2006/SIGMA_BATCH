#include<iostream>
using namespace std;
int FindPower(int x,int n)
{   if(n==1) return x;
    int HalfPower = FindPower(x , n/2);
    if(n%2 != 0) return x*HalfPower*HalfPower;

    return HalfPower*HalfPower ;
}
int main(){
    cout << FindPower(2,5);
}