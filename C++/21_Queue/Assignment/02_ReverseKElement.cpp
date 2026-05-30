#include<iostream>
#include<queue> 
#include<stack>
using namespace std;
void reverseKElement(queue<int> &q , int k) {
    stack<int> s;
    for(int i = 0 ; i < k ; i++){
        s.push(q.front()) ;
        q.pop() ;
    }
    queue<int> another;
    while(!q.empty()){
        another.push(q.front()) ;
        q.pop() ;
    }
    while(!s.empty()){
        q.push(s.top());
        s.pop() ;
    }
    while(!another.empty()){
        q.push(another.front()) ;
        another.pop() ;
    }

}
int main(){
    queue<int> q ;
    q.push(1) ;
    q.push(2) ;
    q.push(3) ;
    q.push(4) ;
    q.push(5) ;
    reverseKElement(q,3) ;
    while(!q.empty()){
        cout << q.front() << "  ";
        q.pop() ; 
    }
}