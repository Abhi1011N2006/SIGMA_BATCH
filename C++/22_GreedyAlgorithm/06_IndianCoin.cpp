#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    int V = 1099 ;
    int TotalCoin = 0 ; 
    vector<int> coin = {1,2,5,10,20,50,100,500,2000};
    for(int i = coin.size()-1 ; i >= 0 && V >= 0 ; i--){
        if(coin[i]<=V){
            
            TotalCoin += V/coin[i];
            V = V % coin[i];
        }
    }
    cout << TotalCoin << endl;
}