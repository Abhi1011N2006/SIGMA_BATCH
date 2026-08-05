#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int main(){
    vector<int> vec = {4,2,3,5};
    priority_queue<int , vector<int> , greater<int>> pq(vec.begin() , vec.end());
    int cost = 0 ;
    while(pq.size() > 1){
        int min1 = pq.top() ;
        pq.pop() ;
        int min2 = pq.top() ;
        pq.pop() ;
        cost += (min1+min2) ;
        pq.push(min1+min2) ;

    }
    cout << cost ;
}