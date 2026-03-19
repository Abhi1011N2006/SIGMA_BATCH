#include<iostream>
#include<cstring>
using namespace std;
bool checkPalindrom(char arr[] , int n){
    int str = 0 , end = n -1;
    while(str < end){
        if(arr[str] != arr[end]){
            return false ;
        }
        str++,end--;
    }
    return true ;

}
int main(){
    char arr[] = "carrac" ;
    int n = strlen(arr) ;
    bool result = checkPalindrom(arr , n) ;
    if(result){
        cout << "Valid Palindrome" << endl;
    }
    else{
        cout << "Not Palindrom" << endl ;
    }
}