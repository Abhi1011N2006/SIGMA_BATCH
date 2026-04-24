#include<iostream>
#include<vector>
using namespace std;
int LastOccu(vector<int> arr,int target,int n,int last){
    if(n==arr.size()){
        return last;
    }
    if(arr[n] == target) last = n ;
    return LastOccu(arr,4,n+1,last);
}
int main(){
    vector<int> arr = {1,2,3,3,3,4,5,4};
   cout <<  LastOccu(arr,4,0,-1);
}