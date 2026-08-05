#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
bool compair(pair<int,int> p1, pair<int,int> p2){
    return p1.second > p2.second ;
}
int MaxProfit(vector<pair<int,int>> job){
    sort(job.begin(), job.end(),compair);
    int deadline = 2 ;
    int profit = job[0].second ;
    for(int i = 1 ; i < job.size() ; i++){
        if(job[i].first > deadline ){
           deadline++ ;
            profit += job[i].second ;
        }
    }
    return profit ;
}
int main(){
    vector<pair<int,int>> job(4,make_pair(0,0)) ;
    job[0] = make_pair(4,20) ;
    job[1] = make_pair(1,10) ;
    job[2] = make_pair(1,40) ;
    job[3] = make_pair(1,30) ;
   cout <<  MaxProfit(job) ;
}