#include<iostream>
using namespace std;
int main(){
    int num = 6 ,i = 2 ;
    int masks = ~(1 << i);
    cout <<( num & masks )<< endl ;
}