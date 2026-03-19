#include<iostream>
using namespace std;
int output(int a , int b){
    return a*a+ b*b + 2 *a*b;
}
int main(){
    int a,b;
    cout << "Enter First Num : ";
    cin >> a ;
    cout << "Enter Second Num : ";
    cin >> b ;

    cout << "The Output is : " << output(a,b);

}