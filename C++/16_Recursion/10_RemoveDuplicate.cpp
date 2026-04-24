#include<iostream>
using namespace std;
string removeDuplicate(string s, string ans,int n,bool Alpha[]){
    if(n == s.size()) return ans;
    int i = s[n] - 'a';
    if(!Alpha[i]){
         ans.push_back(s[n]);
         Alpha[i] = true ;
    }
    return removeDuplicate( s, ans , n+1,Alpha);
}

int main(){
    bool Alpha[26] = {0};
    cout  << removeDuplicate("apnnacollege" , "",0, Alpha);
}