#include<iostream>
using namespace std ;
int main(){
    int principal ,rate , time;
    cout << "Enter principal : "<< endl;
    cin >> principal ;

    cout << "Enter rate : "<< endl;
    cin >> rate ;

    cout << "Enter time : "<< endl;
    cin >> time ;

    cout << "simple interest : " << (principal*rate * time /100);
}