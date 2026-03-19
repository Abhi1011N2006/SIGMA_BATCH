#include<iostream>
using namespace std;
void PrintMaxSubArraySum1(int arr[] , int n){  // BRUETEFORCE APPROACH
    int MaxSum  = INT_MIN;
    int subArraySum = 0;
    for (int i = 0; i < n; i++)
    {
        for(int j = i ; j < n ; j++){
            subArraySum = 0;
           for(int k = i ; k <= j ; k++){
            subArraySum += arr[k];

           }
           if(MaxSum < subArraySum){
                MaxSum = subArraySum ;
           }

            
        }
    }
    
    cout << MaxSum ;

}

void PrintMaxSubArraySum2(int arr[] , int n){  //OPTIMIZED APPROACH
    int max = INT_MIN ;
    int SubArrSum = 0;
    for (int i = 0; i < n; i++)
    {   SubArrSum = 0;
        for ( int j = i ; j < n ; j++)
        {
            SubArrSum += arr[j] ;
            if(SubArrSum > max) {
                max = SubArrSum ;
            }
        }
        
    }
    cout << max ;
}

void PrintMaxSubArraySum3(int arr[] , int n){   // MOST OPTIMIZED APPROACH : KADANE'S ALGORITHM
    int sum = 0 , maxValue = INT_MIN ;
    for (int i = 0 ; i < n ; i++){
        sum += arr[i];
        maxValue = max(sum , maxValue);
        if(sum < 0){
            sum = 0;
        }
    }
    cout << maxValue ;

     

}

int main(){
    int arr[] = {2,-3,6,-5,4,2};
    int n = sizeof(arr) /sizeof(int) ;
    PrintMaxSubArraySum3(arr , n) ;

}