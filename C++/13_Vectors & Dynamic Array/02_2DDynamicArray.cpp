#include<iostream>
using namespace std;
void CreateArray(int row , int col){
    int ** matrix = new int*[row];
    for(int i = 0 ;i < row ; i++){
        matrix[i] = new int[col];
    }
    int x = 1;
    for(int i=0;i<row ; i++){
        for(int j = 0 ; j < row ;j++){
            matrix[i][j] = x ;
            x++;
            cout << matrix[i][j] << "  " ;
        }
        cout << endl ;
    }
}
int main(){
    CreateArray(3,3);
}