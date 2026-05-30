#include<iostream>
#include<deque>
using namespace std;
class stack{
    deque<int> de;
public: 
    void push(int val){
        de.push_back(val);
    }
    void pop(){
        de.pop_back();
    }
    int top(){
       return de.back() ; 
    }
    bool empty(){
        return de.empty() ;
    }
};
int main() {
    stack s;
    for(int i = 0 ; i < 5 ; i++){
        s.push(i+1) ; 
    }
    while(!s.empty()){
        cout << s.top() << "  " ;
        s.pop() ;
    }
}
