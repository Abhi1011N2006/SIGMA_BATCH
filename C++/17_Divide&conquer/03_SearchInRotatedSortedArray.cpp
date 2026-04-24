#include<iostream>
using namespace std;
int Search(int arr[],int st,int  end,int target){
    if(st > end) {return -1;}
   
        int mid = st + (end - st)/2 ;
        if(arr[mid] == target) {return mid ;}
        else if(arr[mid] >= arr[st]){
            if(arr[mid] > target && arr[st]<= target){
               return Search(arr,st,mid-1,target);
            }
            else{
               return Search(arr,mid+1,end,target);
            }
        }
        else{
            if(arr[mid] < target && target <= arr[end]){
              return Search(arr,mid+1,end,target);
            }
            else{
              return  Search(arr,st,mid-1,target);
            }
        }
    
}
int main(){
    int arr[] = {4,5,6,0,1,2,3};
    int n =  sizeof(arr)/sizeof(int);
    cout << Search(arr,0,n-1,2);
}