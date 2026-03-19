#include<iostream>
using namespace std;
void LargestOfThree(int a,int b,int c){
    if(a> b && a>c){cout << a << " is largest.";}
    else if(b>c){cout << b << " is largest.";}
    else{cout << c << " is largest."; }
}
int main(){
    int a =19 ,b= 99 , c=99;
    LargestOfThree(a,b,c);
}