#include<iostream>
using namespace std;
void Decendingsort(int arr[],int n){
    for(int i = 0; i < n ; i++){
        for(int j = 1 ; j < n ; j++ ){
            if(arr[j-1] < arr[j]){
                swap(arr[j-1] , arr[j]);
            }
        }
    }
    for(int i = 0 ; i < n ; i++){
        cout << arr[i] << endl ;
    }
}
int main(){
    int arr[] = {3,6,2,1,8,7,4,5};
    int n = sizeof(arr)/sizeof(int);
    Decendingsort(arr,n-1);
}