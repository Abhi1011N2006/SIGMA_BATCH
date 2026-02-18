#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int num;
    cout << "Enter the Number :";
    cin >> num;
    int EnteredNum = num ,sum = 0;
    while (num > 0)
    {
        int remainder = num % 10;
        num /= 10;
        sum += pow(remainder , 3) ;
    }
    
    if (sum == EnteredNum)
    {
        cout << "Given Number is Amstrong " ;
    }
    else{
        cout << "Number is not Amstrong" ;
    } 
    
    
}