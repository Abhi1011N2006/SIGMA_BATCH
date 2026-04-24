#include<iostream>
#include<vector>
using namespace std;
void Merge(vector<int> &arr ,int str,int mid , int end){
    int i = str , j = mid+1 ;
    vector<int> temp ;
    while(i <= mid && j <= end ){
        if(arr[i] <= arr[j]) temp.push_back(arr[i++]);
        else temp.push_back(arr[j++]);
    }
    while (i<=mid)
    {
        temp.push_back(arr[i++]);
    }
    while (j <= end)
    {
        temp.push_back(arr[j++]);
    }
    for(int inx = str;inx <= end ; inx++){
       arr[inx] = temp[inx-str];
       
    }
    
}
void MergeSort(vector<int> &arr , int str,int end){
    if(str >= end) return;
    int mid = str+(end-str)/2;
    MergeSort(arr,str,mid);
    MergeSort(arr,mid+1,end);
    Merge(arr,str,mid,end);

}
void Print(vector<int> &arr){
    int n = arr.size();
    for(int i = 0;i < n;i++){
        cout << arr[i] << "  ";
    }
}
int main(){
    vector<int> arr = {2,34,1,5,23,33,55} ;
    MergeSort(arr,0,arr.size()-1);
    Print(arr);
}