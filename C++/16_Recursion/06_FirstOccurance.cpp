#include<iostream>
using namespace std;
int FirstOccurance(int arr[],int n,int size,int target){
    if(n==size) return -1;
    if(arr[n] == target ){return n;}
    return FirstOccurance(arr,n+1,size,target);
}
int main(){
    int arr[] = {1,2,3,3,3,4,5,4};
    cout << FirstOccurance(arr,0,7,4);
}