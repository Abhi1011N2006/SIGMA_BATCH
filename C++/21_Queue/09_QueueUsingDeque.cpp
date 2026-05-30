#include<iostream>
#include<deque>
using namespace std;
class queue{
    deque<int> de;
public:
    void push(int val){
        de.push_back(val);
    }
    void pop(){
        de.pop_front();
    }
    int front(){
        return de.front() ;
    }
    bool empty(){
        return de.empty() ;
    }
};
int main(){
    queue q;
    q.push(1) ;
    q.push(2) ;
    q.push(3) ;
    q.push(4) ;

    while(!q.empty()){
        cout << q.front() << " ";
        q.pop() ;
    }
}