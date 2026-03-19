#include<iostream>
using namespace std;
int main(){
    int arr[] = {4,1,2,1,3,5,7,6};
    int n = sizeof(arr) / sizeof(int) ;
    for (int i = 0; i < n; i++)
    {   int small  = i;
        for(int j = i+1 ; j < n ; j++){
            if(arr[j] > arr[small]){
                small = j;
            }

        }
        swap(arr[i],arr[small]);
    }
    for(int i = 0 ; i < n ; i++){
        cout << arr[i] << endl ;
    }
    
}