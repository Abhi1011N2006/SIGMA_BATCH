#include<iostream>
using namespace std;
int maxProduct(int arr[] , int n){
    int product = 1 , maximum = INT_MIN ,record , anotherProduct=1 , anotherMax = INT_MIN ,anotherRecord ; 
    for (int i = 0; i < n; i++)
    {   if(arr[i] < 0){}
       product *= arr[i];
       maximum = max(maximum,product);
       if(product == 0) product = 1;
    }
    for (int i = n-1; i >= 0 ; i--)
    {
        anotherProduct *= arr[i];
       anotherMax = max(anotherMax,anotherProduct);
       if(anotherProduct == 0) anotherProduct = 1 ;
    }
    
    
    return max(anotherMax , maximum);
}
int main(){
    int arr[]= {1,2,4,-1,9,-5,-12};
    int n = sizeof(arr) / sizeof(int);
    cout << maxProduct(arr , n);
}