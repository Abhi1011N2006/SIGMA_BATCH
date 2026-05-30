#include<iostream>
#include<queue>
#include<vector>
using namespace std;
 int timeRequiredToBuy(vector<int>& arr, int k) {
        int time = 0;
        for(int i = 0 ; i < arr.size();i++){
            if(i <= k){
                time += min(arr[i],arr[k]);
            }
            else{
                time += min(arr[k]-1,arr[i]) ;
            }
        }
        return time;
    }
int main(){
    vector<int> arr = {2,3,2} ;
    cout  << timeRequiredToBuy(arr,2) ;
}