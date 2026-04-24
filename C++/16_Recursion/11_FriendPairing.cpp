#include<iostream>
using namespace std;
int TotalWays(int n){
    if(n==2 || n==1){
        return n;
    }
    return TotalWays(n-1) + (n-1) * TotalWays(n-2) ;   // single  + paired

}
int main(){
    cout << TotalWays(4) ;
}