#include<iostream>
using namespace std;
int main(){
    int num ,sum=0;
    cout << "Enter the the number : ";
    cin >> num ;

    while (num > 0)
    {
        int lastDigit = num % 10;
        if(lastDigit % 2 != 0){
            sum +=lastDigit;
        }
        num /= 10;
    }
    cout << sum << endl;
    return 0 ;
    
}