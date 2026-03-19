#include<iostream>
#include<math.h>
using namespace std;
bool PrimeOrNot(int num){
   if(num==1)return false;
    
    for (int i = 2; i*i <= num; i++)
    {
       if(num % i == 0) return false;

    }
    return true;
    
}
int main(){
    int num = 4;
    if(PrimeOrNot(num)) cout << "Prime Number " << endl;
    else cout<< "Not prime number" ;
}