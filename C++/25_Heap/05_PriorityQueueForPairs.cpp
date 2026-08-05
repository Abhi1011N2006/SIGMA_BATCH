#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;
struct CompairPair{
    bool operator()(pair<string,int> &p1 , pair<string,int> &p2){
        return p1.second < p2.second ;
    }
};
int main(){
    priority_queue<pair<string,int> , vector<pair<string,int>> , CompairPair> p;
    p.push(make_pair("Abhi" , 100)) ;
    p.push(make_pair("adi" , 91)) ;
    p.push(make_pair("sans" , 98)) ;

    while(!p.empty()){
        cout << p.top().first << ":" << p.top().second << endl ;
        p.pop() ;
    }

}