#include<iostream>
using namespace std;
int main(){
    int num = 15 , result = 0 , pow = 1;
    for (int i = 0; num > 0; i++)
    {
        int remainder = num % 2;
        result += remainder * pow;
        pow *= 10;
        num /= 2 ;
        
    }
    cout << result ;
}