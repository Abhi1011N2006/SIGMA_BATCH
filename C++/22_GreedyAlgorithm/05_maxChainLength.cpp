#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
bool compairs(pair<int,int> p1 , pair<int,int> p2){
    return p1.second <= p2.second ;
}
int totalPairs(vector<pair<int,int>> pairs){
    sort(pairs.begin() , pairs.end() , compairs) ;
    int count = 1 ;
    int currEnd = pairs[0].second ;
    for(int i = 1 ; i < pairs.size() ; i++){
        if(pairs[i].first >= currEnd){
            count++;
            currEnd = pairs[i].second ;
        }
    }
    return count ;
}
int main(){
    vector<pair<int,int>> pairs(5,make_pair(0,0));
    pairs[0] = make_pair(5,24);
    pairs[1] = make_pair(39,60);
    pairs[2] = make_pair(5,28);
    pairs[3] = make_pair(27,40);
    pairs[4] = make_pair(50,90);
    cout << totalPairs(pairs);
}