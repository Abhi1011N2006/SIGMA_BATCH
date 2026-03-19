#include<iostream>
using namespace std;
int GiveSum(int a , int b){
    return a+b;
}
int main(){
    int a = 5 , b = 6;
   int sum =  GiveSum(a,b);
   cout << sum << endl;
   return 0;
}