#include<iostream>
#include<vector>
using namespace std;
int Ways(vector<vector<int>> &grid , int row ,int col,int n ,int m , string ans){
    if(row == n || col == m) return 0;
    if(row==n-1 && col == m-1) {
        cout << ans << endl ;
        return 1 ;}
    int ways1 = Ways(grid,row,col+1,n,m ,ans+'R') ;//right 
    int Ways2 = Ways(grid,row+1 ,col,n,m,ans+'D') ; // left
    return ways1+Ways2 ;
}
int main(){
    vector<vector<int>> grid ;
    int n = 3;
    int m = 3;
    for(int i = 0 ; i < n;i++){
        vector<int> row;
        for(int j = 0 ; j < m ;j++){
            row.push_back(0);
        }
        grid.push_back(row) ;
    } 
    string ans = "" ;
    cout  << Ways(grid,0,0,n,m,ans) ;
}


