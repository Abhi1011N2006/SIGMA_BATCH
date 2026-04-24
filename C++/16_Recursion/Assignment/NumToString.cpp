#include<iostream>
using namespace std;
void NumToString(int num , string arr[]){
    if(num == 0) return;
    int lastDigit = num % 10;
    num = num / 10;
    NumToString(num,  arr);
    cout << arr[lastDigit] << "  " ;
}
int main(){
    string arr[] = {"zero","one","two","three","four","five","six","seven","eight","nine"};
    NumToString(1987,arr);
}