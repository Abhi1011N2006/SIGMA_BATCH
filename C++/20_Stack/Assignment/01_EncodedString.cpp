#include<iostream>
#include<sstream>
using namespace std;
string Givestrng(string s){
    for(int i = 0 ; i  < s.size() ;i++){
        cout << s[i] << " ";
    }
}
int main(){
    string s = "3[a]2[bc]";
    Givestrng(s) ;
}