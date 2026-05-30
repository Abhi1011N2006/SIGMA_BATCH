#include<iostream>
using namespace std;
int FriendPairing(int n){
    if(n==0||n==1)return 1;
    return FriendPairing(n-1) + (n-1)*FriendPairing(n-2);
}
int main(){
    cout << FriendPairing(5);
}