#include<iostream>
using namespace std;
int main(){
    int num ,fact = 1 ;
    cout << "Enter Number : " ;
    cin >> num ;
    while (num > 0)
    {
        fact *= num;
        num--;

    }
    cout << fact ;
    
}