#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool comparison(pair<double,int> p1 , pair<double,int> p2){
    return p1.first > p2.first ;
}
int GiveTotal(vector<int> &value , vector<int> &weight , int W){
    vector<pair<double,int>> ratio(value.size(),make_pair(0.0 , 0 )) ;
    int ans = 0 ;
    for(int i = 0 ; i < value.size() ; i++){
        double temp =(double)value[i]/(double)weight[i]  ;
        ratio[i] = make_pair(temp , i); 
    }
    sort(ratio.begin() , ratio.end(),comparison) ;
    
    for(int i = 0 ; i < ratio.size();i++){
        int idx = ratio[i].second;
     if(weight[ratio[i].second] <= W){
        ans+=value[idx] ;
        W -= weight[idx] ;
     } 
     else{
        ans += ratio[i].first * W;
        W = 0 ; 
        break ;
     }  
    }
    
    return ans ; 
}
int main(){
    vector<int> value = {60,100,120,100};
    vector<int> weight = {10,20,30,25} ;
    int W = 50 ;
   cout <<  GiveTotal(value,weight,W);
}