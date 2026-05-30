#include<iostream>
#include<vector>
using namespace std;
void Print(vector<vector<char>> &board){
    int n = board.size();
    for(int i = 0 ; i < n ;i++){
        for(int j = 0 ; j < n ;j++){
            cout << board[i][j] << " ";
        }
        cout << endl ;
    }
    cout << "___________________________" << endl ;
}
bool IsSafe(vector<vector<char>> &board , int row  , int col,int n){
    //row
    for(int j = 0; j < n ;j++){
        if(board[row][j] == 'Q') return false;
    }
    //col
    for(int i = 0 ; i < n ; i++){
        if(board[i][col]=='Q')return false;
    }
    //diagonal
    for(int i = row ,j = col ; i >= 0 && j>=0 ; i--,j--){
        if(board[i][j] == 'Q')return false;
    }
    //diagonal
    for(int i = row , j = col ; i >= 0 && j <n ; i--,j++){
        if(board[i][j] == 'Q')return false;
    }
    return true ;
}
bool SetQ(vector<vector<char>> &board , int row ,int n,int count){
    if(row == n){
        Print(board );
        
        return true ;
    }
    bool total = false ; 
    for(int j = 0 ; j < n ; j++){
        
        if(IsSafe(board,row,j,n)){
            board[row][j] = 'Q';
           total = SetQ(board , row+1 ,n,count);
           if(total)return total ;
            board[row][j] = '.';
        }
       
    } 
    return total;
    
}
int main(){
    vector<vector<char>> board ;
    int n = 5;
    for(int i = 0 ; i < n; i++){
        vector<char> row ;
        for(int j = 0 ; j < n;j++){
           row.push_back('.');
        }
        board.push_back(row) ;
        
    }
    cout <<  SetQ(board , 0 , n,0);


}