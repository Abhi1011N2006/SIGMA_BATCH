#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
class JOB{
public :
    int idx ; 
    int deadline ;
    int profit ; 
    JOB(int i , int d , int p){
        idx = i ; 
        deadline = d ;
        profit = p ;
    }
};
bool compair(JOB j1 , JOB j2){
    return j1.profit > j2.profit ;
}
int MaxProfit(vector<pair<int,int>> pairs){
    int n = pairs.size() ;
    vector<JOB> jobs;
    for(int i = 0 ; i < n ; i++){
        jobs.emplace_back(i,pairs[i].first , pairs[i].second);
    }
    sort(jobs.begin() , jobs.end() , [](JOB &j1 , JOB &j2){
        return j1.profit > j2.profit ;
    }) ;
     cout << "Selected Job : " << jobs[0].idx << endl ;
    int profit  = jobs[0].profit;

    int SafeDelay = 2 ;
    for(int i = 0  ;i < n ; i++){
        if(jobs[i].deadline > SafeDelay){
            cout << "Selected Job : " << jobs[i].idx << endl ; 
            SafeDelay++ ;
            profit += jobs[i].profit ;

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