#include<iostream>
using namespace std;
void NextCharacter(char ch){
    if(ch == 'Z' || ch=='z') {
        cout << 'a' ;
        return;
    }
    cout << ++ch ;
}
int main(){
    char ch = 'r';
    NextCharacter(ch);
}