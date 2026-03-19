#include<iostream>
using namespace std;
int largestNum (int arr[],int n){
    int max = INT_MIN ;
    for (int i = 0; i < n; i++){
            if(max < arr[i]) max = arr[i] ;
        }
    return max ;
}

int main(){
    int arr[] = {5,4,3,9,277};
    int n = int(sizeof(arr)/sizeof(int));
    cout << largestNum(arr , n);
}