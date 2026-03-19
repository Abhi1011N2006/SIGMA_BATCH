#include<iostream>
#include<string>
using namespace std;
bool CheckAnagram(string str , string str1){
    int arr[26] = {0};
    if(str.length() != str1.length()) return false ;

    for (char ch : str)
    {
        arr[ch - 'a']++;
    }

    for (char ch : str1)
    {
        int ind  = ch - 'a' ;
        if(arr[ind] > 0){
            arr[ind]--;
        }
        else{
            return false ;
        }
    }
    
    
    return true ;

}
int main(){
    string str = "anagram";
    string str1 = "nagaram" ;
    if(CheckAnagram(str , str1)) cout << "Valid Anagram" ;
    else cout << "Invalid Anagram" ;
}