#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int GiveTotal(vector<int> cost , int k ){
    sort(cost.begin() , cost.end() );
    int count = 0 ; 
    for(int i = 0;i < cost.size(); i++){
        if(k >= cost[i]){
            count++ ;
            k -= cost[i] ;
        }else{
            break ;
        }
    }
    return count ;
}
int main(){
    vector<int> cost = {1, 12, 5, 111, 200, 1000, 10} ;
    int K = 50 ;
    cout << GiveTotal(cost,K) ; 
}