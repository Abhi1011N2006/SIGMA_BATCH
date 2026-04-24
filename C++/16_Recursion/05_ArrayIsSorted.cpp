#include<iostream>
using namespace std;
bool Issorted(int arr[],int n,int size){if(n==size){
        return true;
    }
    if(arr[n] >= arr[n+1])return false;
    return Issorted( arr,n+1,size);}
    

int main(){
    int arr[] = {1,2,3,4,5};
   cout<< Issorted(arr,0,4);
}