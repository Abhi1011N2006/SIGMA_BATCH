#include<iostream>
using namespace std;
void UpdateValue(int num , int i , int val){
    //first clesr the ith bit of num
    int mask = ~(1 << i );
    int result = num & mask ;


    int anotherMask = val << i ;
    cout << (result | anotherMask) << endl;
}
int main(){ 
    int num = 6, i = 3 ,  val = 1;
    UpdateValue(num , i , val);
}