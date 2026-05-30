#include<iostream>
#include<stack>
using namespace std;
string ReverseString(string str){
    stack<char> s;
    string ch;
    for(int i = 0 ; i < str.size() ; i++){
        s.push(str[i]);
    }
    while(!s.empty()){
        ch += s.top();
        s.pop() ;
    }
    return ch ;

}
int main(){
    cout << ReverseString("abhi") ;
}