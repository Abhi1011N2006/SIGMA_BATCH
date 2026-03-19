#include<iostream>
using namespace std;
int main(){
    int arr[]= {1,4,1,3,2,4,3,7};
    int n = sizeof(arr) / sizeof(int);
    int fre[n] = {0};
    
    for(int i = 0;i < n;i++){
        fre[arr[i]]++ ;
    }
    int ind = 0;
    for(int i=0; i < n;i++){
        while (fre[i] > 0)
        {
            arr[ind] = i;
            ind++;
            fre[i]--;
        }
        
    }
    for(int i = 0;i < n;i++){
        cout << arr[i] << "  ";
    }
}