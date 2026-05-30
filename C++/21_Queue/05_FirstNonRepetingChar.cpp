#include<iostream>
#include<queue>
using namespace std;
int UniqueChar(string s){
    queue<char> q;
    char unique = -1;
    int freq[26] = {0};
    for(int i = 0 ; i < s.size() ; i++){
        
        char ch = s[i];
        freq[ch-'a']++;
        q.push(ch);
        while(!q.empty() && freq[q.front()-'a'] > 1){
            q.pop();
        }
        if(q.empty()){
            cout << "-1" << " ";
            unique = -1;
        }
        else{
            cout <<  q.front() << " " ;
            unique = q.front() ;
        }
    }
    for(int i = 0 ; i < s.size();i++){
        if(s[i] == unique)return i ;
    }
}
int main(){
   cout <<  UniqueChar("aabccxb");
}