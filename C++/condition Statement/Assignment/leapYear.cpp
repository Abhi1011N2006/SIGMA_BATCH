#include<iostream>
using namespace std;
int main(){
    int year;
    cout << "Enter the year" <<endl;
    cin >> year ;

    if (year%4 == 0)
    {
        cout << "leap year" <<endl;
    }
    else{
        cout << "not leap year" ;
    }
    
}