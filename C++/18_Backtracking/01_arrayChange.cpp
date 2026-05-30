#include<iostream>
#include<vector>
using namespace std;
void Print(int arr[],int n){
    for(int i = 0 ; i < n ; i++){
        cout << arr[i] << "  " ;
    }
    cout << endl ;
}
void Incre(int arr[] , int i,int n){
    if(i == n) {
        Print(arr,n);
        return ;}

    arr[i] = i+1 ;
    Incre(arr,i+1 , n);
    arr[i] -= 2 ; 

}
int main(){
    int arr[4] ={0};
    Incre(arr,0,5);
    Print(arr,5) ;
}