#include<iostream>
#include<stack>
using namespace std;
class queue{
    stack<int> s1;
    stack<int> s2;
public :
    void push(int val){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(val);
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop() ;
        }
    }
    void pop(){
        if(s1.empty()){
            cout << "Queue is Empty" << endl ;
            return ;
        }
        s1.pop();
    }
    int front(){
        if(s1.empty()){
            cout << "Queue is Empty" << endl;
            return -1;
        }
        return s1.top() ;
    }
    bool Empty(){
        return s1.empty() ;
    }
};
int main(){
    queue q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);

    while(!q.Empty()){
        cout << q.front() << " ";
        q.pop() ;
    }
    
}