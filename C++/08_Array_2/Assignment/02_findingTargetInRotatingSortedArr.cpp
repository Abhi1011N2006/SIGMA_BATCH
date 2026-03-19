#include<iostream>
using namespace std;
void findTarget(int arr[] , int n, int target){
    int str = 0 , end= n-1;
    while (str <= end ){
        int mid = str + (end - str) / 2;
        if(target == arr[mid]){
            cout << "Found at : " << mid ;
            return ;
        }
        if (arr[str] <= arr[mid])
        {
            if (arr[str] <= target && arr[mid] > target)
            {
                end = mid - 1 ;
            }else{
                str = mid +1 ;
            }
            
        }
        else{
            if (arr[mid] < target && arr[end] >= target)
            {
                str = mid+1;
            }
            else{
                end = mid -1;
            }
            
        }
        
    }
    cout << "Not Found " ;
    return ;
    
}
// {4,5,6,0,1,2,3}
int main(){
    int arr[] = {3,4,5,6,7,0,1,2};
    int n = sizeof(arr) / sizeof(int);
    int target = 5 ;
    findTarget(arr , n , target);
}