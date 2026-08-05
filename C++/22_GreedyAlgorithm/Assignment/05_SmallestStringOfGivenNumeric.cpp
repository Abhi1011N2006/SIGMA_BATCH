#include<iostream>
#include<vector>
using namespace std;
string GiveString(int n , int k){
    string ans(n,'a') ;
    int remaining = k - (n*1) ;
    int i = n-1 ;
    while(remaining > 0){
        if(remaining >=26){
            ans[i] = 'z';
            remaining -= 25 ;
        }
        else{
            ans[i] = 'a'+remaining ;
            remaining = 0;
        }
        i-- ;
    }
    return ans ;
    
}
int main(){
    int n = 5 ;
    int k = 73 ;
    cout << GiveString(n,k) ;
}