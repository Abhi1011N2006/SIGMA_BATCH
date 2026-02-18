#include<iostream>
using namespace std ;
int main(){
    int num ;
    cout << "Enter the num:" <<endl;
    cin >> num ;

    if (num>0)
    {
        cout << "The number is positive" <<endl;
    }
    else if(num<0){
        cout << "The number is Negative" << endl;
    }
    else{
        cout << "Zero" <<endl;
    }
    
}