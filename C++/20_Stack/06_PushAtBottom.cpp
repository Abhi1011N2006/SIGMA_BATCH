#include<iostream>
#include<stack>
using namespace std;
void pushBottom(stack<int> &s,int x){
    if(s.empty()){
        s.push(x) ;
        return ;
    }
    int val = s.top() ;
    s.pop();
    pushBottom(s,x);
    s.push(val);

}
int main(){
    stack<int> s;
     s.push(3);
    s.push(2) ;
    s.push(1);

    pushBottom(s,4);

    while(!s.empty()){
        cout << s.top() << " ";
        s.pop() ;
    }
}