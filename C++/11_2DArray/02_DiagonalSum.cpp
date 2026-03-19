#include<iostream>
using namespace std;
int DiagonalSum(int arr[4][4] , int n){
    int sum = 0 ;
    for(int i = 0 ; i < n ; i++ ){
        sum += arr[i][i];
        if(arr[i][i] != arr[i][n-i-1]){
            sum += arr[i][n-i-1];
        }
    }
    return sum ;
}
int main(){
    int arr[4][4] ={{1,2,3},
                    {4,5,6}
                ,{7,8,9}};
   cout <<  DiagonalSum(arr , 3);
}