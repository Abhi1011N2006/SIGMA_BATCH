#include<iostream>
using namespace std;
void CountBit(int num){
    int sum = 0;
    while(num > 0){
        sum += num & 1 ;
        num = num >> 1; 
    }
    cout << sum ;
}
int main(){
    CountBit(7);
}