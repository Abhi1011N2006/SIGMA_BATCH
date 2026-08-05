#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool compare(pair<int,int> p1 ,pair<int,int> p2){
    return p1.second <= p2.second;
}
int main(){
    pair<int,int> p = make_pair(0,8);
    cout << p.first << " , " << p.second << endl ;

    vector<pair<int,int>> pr(3,make_pair(0,0)) ;
    pr[0] = make_pair(0,9);
    pr[1] = make_pair(1,4);
    pr[2] = make_pair(5,6);

    for(int i = 0 ; i < pr.size() ; i++){
        cout << pr[i].first << " , " << pr[i].second << endl ;
    }
    
    sort(pr.begin(),pr.end(),compare) ;

    cout << "___________________Sorted_________________"  << endl ;

    for(int i = 0 ; i < pr.size() ; i++){
        cout << pr[i].first << " , " << pr[i].second << endl ;
    }
}