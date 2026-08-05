#include<iostream>
#include<vector>
using namespace std;
int main(){
    int r = 20 ; 
    int l = 10 ;
    int k = 3 ;
    int largestNum ;
    if(r%2 == 1){
        largestNum = r ;
    }
    else{
        largestNum = r-1 ;
    }

    int ans = largestNum -2*(k-1) ;
    if(ans>=l){
        cout<<ans << endl ;
    }
    else{
        cout << "NOT EXIST IN RANGE" <<endl ;
    }
}