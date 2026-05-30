#include<iostream>
#include<vector>
using namespace std;
class stack{
    vector<int> vec;
public:
    void push(int x){
        vec.push_back(x);
    }
    void pop(){
        if(Isempty()){
            cout<< "Stack is Empty" << endl;
            return;
        }
        vec.pop_back();
    }
    int peek(){
         if(Isempty()){
            cout<< "Stack is Empty" << endl;
            return -1;
        }
        int top = vec.size()-1;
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
    stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.display();
    s.pop();
    s.pop();
    // s.pop();
    s.display() ;
}