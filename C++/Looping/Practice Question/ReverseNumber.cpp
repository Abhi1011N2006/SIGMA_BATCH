#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int num , newNum=0 ;
    cout << "Enter the Number : ";
    cin >> num ;

    while (num > 0)
    {   newNum *= 10;
        newNum = newNum + (num % 10) ;
        num/=10;
        
    }
    
    cout << newNum ;
}