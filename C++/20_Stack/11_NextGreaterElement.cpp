#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main(){
    vector<int> arr = {5,20,1,9,2,3,5,17};
    int n = 8 ;
    vector<int> ans(n,0);
    ans[n-1] = -1;
    stack<int> s;
    s.push(arr[n-1]);
    for(int i = n-2;i >= 0;i--){
        int curr = arr[i];
        while( !s.empty() && curr>=s.top()){
            s.pop();
        }
        if(s.empty()){
            ans[i] = -1;
        }
        else{
            int nxtGreter = s.top() ;
            ans[i] = nxtGreter ;
        }
        s.push(curr) ;
    }
    for(int i = 0 ; i < n ;i++){
        cout << ans[i] << "  " ;
    }
}