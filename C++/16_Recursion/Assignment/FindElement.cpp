// For a given integer array of size N .You have to find all the occurrences (indices) of a given element(Key) 
// and print them . Usea recursive function to solve this problem .Sample 
// Input:arr[]={3,2,4,5,6,2,7,2,2},key=2 SampleOutput:1578

#include<iostream>
using namespace std;
void Element(int arr[] , int n,int i,int target){
    if(i==n) return;
    if(arr[i] == target) cout << i << endl;
    Element(arr,n,i+1,target);
}
int main(){
    int arr[]={3,2,4,5,6,2,7,2,2};
    int n = sizeof(arr)/4;
    Element(arr,n,0,2);
}