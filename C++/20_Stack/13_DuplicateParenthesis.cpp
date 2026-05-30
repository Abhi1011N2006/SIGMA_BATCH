#include<iostream>
#include<stack>
using namespace std;
bool Isduplicate(string str){
    stack<char> s;
    for(int i = 0 ; i < str.size();i++){
        char ch = str[i] ;
        if(ch != ')'){
            s.push(ch) ;
        }
        else{
            if(s.top() == '('){
                return false;
            }
            while(s.top() != '('){
                s.pop();
            }
            s.pop() ;

        }
    }
    return true ;
}
int main(){
    cout <<  Isduplicate("((a+b)+c)")  ;
}