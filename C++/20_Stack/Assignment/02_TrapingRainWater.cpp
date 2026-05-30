#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int TrapWater(vector<int> poles){
    int n = poles.size() ;
    stack<int> s;
    vector<int> lg (n,0);
    vector<int> rg (n,0);

    lg[0] = 0;
    s.push(poles[0]) ;
    for(int i = 1 ; i < n ;i++){
        int curr = poles[i] ;
        if(!s.empty() && curr > s.top()){
            s.pop();
            s.push(curr);
            lg[i] = 0;
        }
        else{
            if(!s.empty()){
                lg[i] = s.top() ;
            }
            else{
                lg[i] = 0;
            }
        }

    }
    rg[n-1] = 0 ;
    while(!s.empty())s.pop() ;
    
    s.push(poles[n-1]);
    for(int i = n-2 ;i >= 0; i--){
        int curr = poles[i] ;
        if(!s.empty() && curr > s.top()){
            s.pop();
            s.push(curr) ;
            rg[i] = 0;
        }
        else{
            if(!s.empty()){
                rg[i] = s.top() ;
            }
            else{
                rg[i] = 0;
            }
        }
    }
    int total = 0;
    for(int i = 0 ; i < n ; i++){
        int water = min(lg[i] , rg[i]) - poles[i] ;
        total += water>0 ? water : 0 ;
    }
    return total ;

}
int main(){
    vector<int> poles = {7,0,4,2,5,0,6,4,0,5};
    cout << TrapWater(poles);
}



// class Solution {
// public:
//     int trap(vector<int>& height) {
//         int n = height.size();
//          int leftMax[n],rightMax[n] ,total=0;
//     leftMax[0] = 0;
//     for (int i = 1; i < n; i++)
//     {
//         leftMax[i] = max(height[i-1] , leftMax[i-1]);
//         cout << leftMax[i] << " , " ;
//     }
//     cout << endl;
//     rightMax[n-1] = 0;
//     for(int i = n-2 ; i >= 0;i--){
//         rightMax[i] = max(rightMax[i+1] , height[i+1]);
//         cout << rightMax[i] << " , " ;
//     }
//     for (int i = 0; i < n; i++)
//     {
//         int tarraped = max(min(leftMax[i] , rightMax[i]) - height[i],0);
       
//         total += tarraped ;
//     }
//     return total ;
//     }
// };