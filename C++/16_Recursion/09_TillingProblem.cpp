#include<iostream>
using namespace std;
int Tilling(int n){
    if(n==1||n==0) return 1;

    int ans1 = Tilling(n-1);
    int ans2 = Tilling(n-2);
    return ans1 + ans2 ;
}
int main(){
   cout << Tilling(6);
}