#include<iostream>
#include<stack>
using namespace std;
void print(stack<int> s){
    while(!s.empty()){
        cout << s.top() << " ";
        s.pop() ;
    }
    cout << endl;
}
void pushAtBottom(stack<int> &s ,int temp){
   if(s.empty()){
        s.push(temp);
        return;
   }
   int top = s.top();
   s.pop();
   pushAtBottom(s,temp);
   s.push(top) ;
}
void Reverse(stack<int> &s){
    if(s.empty()){
        return;
    }
    int temp = s.top() ;
    s.pop();
    Reverse(s);
    pushAtBottom(s,temp);
}
int main(){
    stack<int> s;
    s.push(3);
    s.push(2);
    s.push(1);
    print(s);
    Reverse(s) ;
    print(s);
}