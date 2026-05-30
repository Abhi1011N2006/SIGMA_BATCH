#include<iostream>
#include<vector>
using namespace std;
template<class T>
class stack{
    vector<T> vec ;
public:
    void push(T x){
        vec.push_back(x);
    }
    void pop(){
        if(Isempty()){
            cout<< "Stack is Empty" << endl;
            return;
        }
        vec.pop_back();
    }
    T peek(){
        //  if(Isempty()){
        //     cout<< "Stack is Empty" << endl;
        //     return -1;
        // }
        T top = vec[vec.size()-1];
        return top;
    }
    bool Isempty(){
        return vec.size() == 0;
    }
    void display(){
        for(int i = vec.size()-1;i >= 0;i--){
            cout << vec[i] << " - ";

        }
        cout << endl ;
    }
};
int main(){
    stack<char> s;
    s.push('a');
    s.push('b');
   
    s.push('c');
    s.display();
    s.pop();
   
    s.display() ;
}