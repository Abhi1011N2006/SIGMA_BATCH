#include<iostream>
using namespace std;
int BinarySearch(int arr[],int str, int end,int target){
    if(str>end) return -1;
   int mid = str + (end - str) / 2;
    if(arr[mid] == target){
        return mid;
    }
    else if(arr[mid] > target){
       return BinarySearch(arr,str,mid-1,target);
    }
    else{
      return  BinarySearch(arr,mid+1,end,target);
    }
}
int main(){
    int arr[] = {1,2,3,4,5,6,7,8,9};
    int n = sizeof(arr)/4;
    cout << BinarySearch(arr,0,n-1,8);
}