#include<iostream>
#include<cstring>
using namespace std;
void Reverse(char arr[] , int n){
  int  str = 0 , end = n-1 ;
    while(str < end){
        swap(arr[str] , arr[end]);
        str++ , end-- ;
    }
    cout << arr ;
}
int main(){
    char arr[] = {'h','e','l','l','o','\0'};
    int n = strlen(arr);
    Reverse(arr , n);
}