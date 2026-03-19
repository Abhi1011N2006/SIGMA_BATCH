#include<iostream>
#include<cstring>
using namespace std;
void ToUpper(char word[] , int n){
    for(int i = 0 ; i < n ; i++){
        if(word[i] >= 'a' && word[i] <= 'z' ){
            int pos = word[i] - 'a';
            word[i] = char('A' + pos);
        }
    }
    cout << word ;
}
int main(){
    char word[] = "ApPlE";
    int n = strlen(word);
    ToUpper(word,n);
    
}