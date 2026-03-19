#include<iostream>
using namespace std;
void SpiralMatrix(int matrix[][4] , int n , int m){
    int strow = 0 , stcol = 0;
    int endrow = n-1 , endcol = m-1;
    while (strow <= endrow && stcol <= endcol)
    {
        //top
        for(int i = stcol ; i <= endcol ; i++){
            cout << matrix[strow][i] << "   ";
        }

        //right
        for(int i = strow+1 ; i <= endrow ; i++){
            cout << matrix[i][endcol] << "   ";
        }

        //bottom
        for(int i = endcol - 1 ; i >= stcol ; i--){
            cout << matrix[endrow][i] << "   " ;
        }

        //left
        for(int i = endrow-1;i >= strow+1;i--){
            cout << matrix[i][stcol] << "   " ;
        }
        strow++ ,  stcol++,endcol--,endrow--;
    }
    
}
int main(){
    int matrix[4][4] ={{1,2,3,4},
                    {5,6,7,8},
                    {9,10,11,12},
                    {13,14,15,16}};
    
    SpiralMatrix(matrix , 4,4);

    

}