#include<iostream>
#include<vector>
using namespace std;
void Print(int sudoku[9][9]){
    int n = 9 ;
    for(int i = 0 ; i < n;i++){
        for(int j = 0 ; j < n ; j++){
            cout << sudoku[i][j] << "  ";
        }
        cout << endl ;
    }
}
bool isSafe(int sudoku[9][9],int row , int col ,int digit){
    //horizontal
    for(int i = 0 ; i < 9; i++){
        if(sudoku[row][i]==digit)return false;
    }

    //vertical
    for(int i = 0 ; i < 9 ;i++){
        if(sudoku[i][col]==digit)return false;
    }

    //in grid
    int strrow =( row/3)*3;
    int strcol = (col/3)*3 ;
    for(int i = strrow ; i < strrow+3;i++){
        for(int j = strcol ; j < strcol+3 ; j++){
            if(sudoku[i][j] == digit) return false ;
        }
    }
    return true ;
}
bool SudokuSolver(int sudoku[9][9] ,int row , int col){
    if(row == 9){ 
        Print(sudoku);
        return true ;}
    int nextrow = row ;
    int nextcol = col+1 ;
    if(nextcol == 9){
        nextrow = row+1 ;
        nextcol = 0 ;

    }
    if(sudoku[row][col]!=0){
        return SudokuSolver(sudoku,nextrow,nextcol);
    }
    for(int digit = 1 ; digit <= 9 ;digit++){
        if(isSafe(sudoku,row,col,digit)){
            sudoku[row][col] = digit ;
            if(SudokuSolver(sudoku , nextrow,nextcol)){
                return true ;
            }
            sudoku[row][col] = 0 ;
        }
    }

    return false ;
}
int main(){
   int sudoku[9][9] = {
    {0, 0, 8, 0, 0, 0, 0, 0, 0},
    {4, 9, 0, 1, 5, 7, 0, 0, 2},
    {0, 0, 3, 0, 0, 4, 1, 9, 0},
    {1, 8, 5, 0, 6, 0, 0, 2, 0},
    {0, 0, 0, 0, 2, 0, 0, 6, 0},
    {9, 6, 0, 4, 0, 5, 3, 0, 0},
    {0, 3, 0, 0, 7, 2, 0, 0, 4},
    {0, 4, 9, 0, 3, 0, 0, 5, 7},
    {8, 2, 7, 0, 0, 9, 0, 1, 3}

};
    SudokuSolver(sudoku , 0 , 0 ) ;

}