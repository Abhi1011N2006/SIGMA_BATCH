#include<iostream>
using namespace std;
void reverseArray(int arr[],int n){
    for(int i = 0,j = n-1; i < j;i++,j--){
        swap(arr[i],arr[j]);
    }
}
int main(){
    int arr[]={45,5,2,34,654,6543};
    int n = sizeof(arr)/sizeof(int) ;
    reverseArray(arr , n);
    for(int i=0;i<n ;i++){
        cout << arr[i] << "   ";
    }

}