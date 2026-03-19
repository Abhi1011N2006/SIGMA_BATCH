// 121 : question on leetcode
#include<iostream>
using namespace std;
void maxProfit(int arr[] , int n){
    int buyingPrice[n];
    buyingPrice[0] = INT_MAX;
    for (int i = 1; i < n; i++)
    {
        buyingPrice[i] = min(arr[i-1],buyingPrice[i-1]);
    }
    int maximum =INT_MIN;
    for (int i = 0; i < n; i++)
    {   int substr = arr[i] - buyingPrice[i];
         maximum = max(maximum , substr);
    }
    cout<< maximum <<endl;
    
    


}
int main(){
    int arr[]= {7,1,5,3,6,4};
    int n = sizeof(arr)/sizeof(int);
    maxProfit(arr , n);


}