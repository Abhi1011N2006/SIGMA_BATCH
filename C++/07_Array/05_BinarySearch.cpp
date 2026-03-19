#include<iostream>
using namespace std;
int BinarySearch(int arr[] , int n ,int target){
     int str = 0 , end = n-1;
    while(str <= end){
        int mid = end - (end-str)/2 ;
        if(arr[mid] == target){
            return mid;
        }
        else if(arr[mid] > target){
            end = mid -1;
        }
        else{
            str = mid +1;
        }
    }
    return -1;
}
int main(){
    int arr[] = {1,12,23,34,45,65,67,78};
    int target = 67 ;
    int n = sizeof(arr) / sizeof(int) ;
    int index = BinarySearch(arr,n,target);
    if(index != -1){
        cout << "Element Fonund at index :" << index ;
    }
    else{
        cout << "Element Not Found ";
    }
    
}