#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int num ;
    cout << "Entered Number : ";
    cin >> num;
    int EnteredNum = num;

    int sum =0 ;
    int dig1 = num % 10 ;
    num /= 10;

    int dig2 = num % 10 ;
    num /= 10;

    int dig3 = num % 10 ;
    

    sum = pow(dig1,3 ) +pow(dig2,3 ) +  pow(dig3 , 3) ;


    if (sum == EnteredNum)
    {
        cout << "This is Amstrong Number " << endl;
    }
    else{
        cout << "Not Amstrong Number" <<endl;
    }

   
   
}