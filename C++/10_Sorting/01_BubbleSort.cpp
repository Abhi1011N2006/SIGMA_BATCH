#include<iostream>
using namespace std;
int main(){
    int arr[] = {5,4,1,3,2,9,8,66,46,55};
    int n = sizeof(arr) / sizeof(int);
    for (int i = 0; i < n; i++)
    {
        for(int j = 1 ; j < n - i ; j++){
            if(arr[j-1] > arr[j]){
                swap(arr[j],arr[j-1]);
            }
        }
    }
    for(int i = 0 ; i  < n ; i++ ){
        cout << arr[i] << endl ;
    }
}