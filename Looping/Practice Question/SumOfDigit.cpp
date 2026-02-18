#include<iostream>
using namespace std;
int main(){
    int num ,sum=0;
    cout << "Enter the Six digit Number  : " ;
    cin >> num;

    while (num > 0){
     sum += num%10;
     cout << num % 10 << "  " ;
     num = num / 10; 
    }
    cout << endl;
    cout << sum << endl;
    
    
}