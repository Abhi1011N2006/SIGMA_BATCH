#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int num ;
    cout << "Enter the Number : "<< endl;
    cin >> num;
    bool flag = true ;
    int i =2 ;

        //Optimized way

    while (i < sqrt(num))
    {
       if (num % i == 0)
       {
         cout << "Number is Not Prime" <<endl;
         flag = false;
        break;
       }
       i++;
    }
    if (flag)
    {
        cout << "Number is prime " <<endl;
    }
    
}