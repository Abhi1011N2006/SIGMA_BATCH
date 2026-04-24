#include<iostream>
#include<vector>
using namespace std;
pair<int,int> BruiteForce(vector<int> arr , int n,int target){
    for(int i = 0 ; i < n ; i++){
        for(int j = i+1 ; j < n;j++){
            if(arr[i]+arr[j] == target){
                return {i,j} ;
            }
        }
    }
    return {-1,-1};
}
pair<int,int> OptimizedApproach(vector<int> arr , int n,int target){
    int st = 0 , end = n-1 ;
    while (st< end)
    {   
        int sum = arr[st] + arr[end];
        if(sum == target) return {st,end} ;
        else if(sum > target) end--;
        else st++ ;
    }
   return {-1,-1}; 
}
int main(){
    vector<int> arr = {0,2,7,11,15,17};
    int n = arr.size() ; 
    int target= 9;
    int a,b;
    // pair<int,int> result =  BruiteForce(arr,n,target);
     pair<int,int> result =  OptimizedApproach(arr,n,target);
    a = result.first ;
    b = result.second ;
    cout << a << "  " << b ;
}