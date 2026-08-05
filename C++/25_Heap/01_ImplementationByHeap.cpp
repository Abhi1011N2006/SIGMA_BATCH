#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int main(){
    priority_queue<int, vector<int> , greater<int>> p ; // min Heap : min element at the top
     priority_queue<int> p ;  // max heap : Max element at the top 


    p.push(3) ;
    p.push(10) ;
    p.push(5) ;
    p.push(9) ;
    p.push(7) ;
    while(!p.empty()){
        cout << p.top()  << endl ;
        p.pop() ;
    }

    // priority queue : 
    //     push() : push element in queue while top element is always greater 
    //     pop() : pop top element(gretest element) in the queue ;
    //     top() : give top element 
    //     empty() : return true if queue is empty 
}