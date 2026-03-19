#include<iostream>
using namespace std;
bool IsPrime(int num) {
    for (int i = 2; i < num; i++){
        if(num % i == 0) return false;
    }
    return true;
}
int main(){

    for (int i = 1; i <= 50; i++)
    {
        if(IsPrime(i)) cout << i << "  "  ;
        
    }
    
}