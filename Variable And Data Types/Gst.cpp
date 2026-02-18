#include<iostream>
using namespace std;
int main(){
    int pencile , pen ,eraser ;

    cout << "Enter the price of pencile : " <<endl;
    cin >> pencile ;

    cout << "Enter the price of pen : " <<endl;
    cin >> pen ;

    cout << "Enter the price of eraser : " <<endl;
    cin >> eraser ;
    float sum = pencile + pen +eraser;
    float x = (sum*18/100);
    

    cout << "Total bill : " << (x+sum) << endl;
}