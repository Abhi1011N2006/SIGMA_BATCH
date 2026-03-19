#include<iostream>
#include<math.h>
using namespace std;
void IsPalindrom ( int num) {
    int result = 0 ; 
   
    
    for(int i = num ; i > 0;i/=10 ){
        result = (i%10) + (result * 10);
    }
    if(result == num) cout << "Palindromic Number";
    else{cout << "Not Palindromic nunber";}
}
int main(){
    IsPalindrom(123);
}