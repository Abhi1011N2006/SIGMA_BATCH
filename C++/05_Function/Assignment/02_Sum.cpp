#include<iostream>
using namespace std;
int sum(int a ){
    int result = 0 ;
    while(a > 0){
        int remainder = a % 10;
        a/=10;
        result += remainder ; 
    }
    return result;
}
int main(){
    int a;
    cout << "Enter First Num : ";
    cin >> a ;
    
    cout << "The sum of digit is : " << sum(a);
}