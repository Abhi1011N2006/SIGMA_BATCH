#include<iostream>
using namespace std;
int LinearSearch(int arr[] , int n, int target){
   for(int i = 0; i < n;i++){
        if(arr[i] == target){
            return i;
        }

   }
   return -1;
    
}
int main(){
    int arr[]= {5,7,78,94,1,600};
    int target = 8;
    int n = sizeof(arr) / sizeof(int);
    int index = LinearSearch(arr,n , target);

    if(index != -1){
        cout << "Element found at: " << index << endl;
    }
    else{
        cout << "Element Not found " << endl;

    }
    

}