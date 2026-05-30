#include<iostream>
#include<list>
#include<iterator>
using namespace std;
template<class T>
class stack{
    list<T> li;
public:
    void push(int x){
        li.push_front(x);
    }
    void pop(){
        if(Isempty()){
            cout << "List is Empty" <<endl;
            return ;
        }
        li.pop_front();
    }
    T peek(){
        return li.front() ;
    }
    bool Isempty(){
        return li.size() == 0;
    }
};
int main(){
    stack<int> s;
    s.push(4);
    s.push(3);
    s.push(2);
    s.push(1);

    s.pop();
    cout << s.peek() << endl;
    while(!s.Isempty()){
        cout << s.peek() << " ";
        s.pop() ;
    }


}