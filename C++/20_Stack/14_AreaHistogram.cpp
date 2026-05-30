#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int MaxArea(vector<int> g){
    int n = g.size() ;
    vector<int> ls (n,0);
    vector<int>rs (n,0);
    stack<int> s ;
    
    ls[0] = -1;
    s.push(0) ;
    for(int i = 1 ; i < g.size() ;i++){
        int curr = g[i];
        while(!s.empty() && g[s.top()] >= curr ){
            s.pop();
        }
        if(s.empty()){
            ls[i] = -1;
        }
        else{
            ls[i] = s.top() ;
        }
        s.push(i) ;
    }

    while(!s.empty()){ s.pop();}

    rs[n-1] = n;

    s.push(n-1);
    for(int i = n-2 ; i >= 0 ; i--){
        int curr = g[i] ;
        while(!s.empty() && g[s.top()] >= curr){
            s.pop();
        }
        if(s.empty()){
            rs[i] = n;
        }
        else{
            rs[i] = s.top() ;
        }
        s.push(i);
    }
    int max = INT_MIN ;
    for(int i = 0 ; i < n ;i++){
        int width = rs[i] - ls[i] -1 ;
        int area = g[i] * width ;
        if(area > max){
            max = area ;
        }
    }
    return  max ;
}
int main(){
    vector<int> g = {2,1,5,6,2,3};
   cout <<   MaxArea(g);
}