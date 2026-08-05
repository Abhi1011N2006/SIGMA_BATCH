#include<iostream>
#include<vector>
using namespace std;
void humpify(int i , vector<int> &arr , int  n){
    int l = 2*i + 1;
    int r = 2*i+ 2;
    int maxI = i ;
    if(l < n && arr[l] > arr[maxI]){
        maxI = l ;
    }
    if(r < n && arr[r] > arr[maxI]){
        maxI = r ;
    }
    swap(arr[i],arr[maxI]);
    if(i != maxI){
        humpify(maxI , arr , n) ;
    }
}
void HeapSort(vector<int> &arr){
    int n = arr.size() ;
    // Step 1 : Build Max Heap
    for(int i = n/2 - 1 ; i >= 0; i-- ){
        humpify(i , arr , n) ;
    }

    for(int i = n-1 ; i >= 0 ;i--){
        swap(arr[0],arr[i]);
        humpify(0 , arr , i) ;
    }
}
int main(){
    vector<int> arr = {1,4,2,5,3};
    HeapSort(arr) ;
    for(int i = 0 ; i < arr.size() ;i++){
        cout << arr[i] << "  " ;
    }

    
}