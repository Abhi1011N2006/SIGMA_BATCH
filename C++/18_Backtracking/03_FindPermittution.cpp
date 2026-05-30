#include<iostream>
#include<string>
using namespace std;
void Print(string str){
    for (char ch : str)
    {
        cout << ch << " ";
    }
    cout << endl ;
    
}
void Find(string str , string currstr){
    if(str == "") {
        Print(currstr);
        return ;}
    for(int i = 0 ; i < str.length();i++){
        string ch = currstr+str[i];
        Find(str.substr(0,i)+str.substr(i+1) , ch);
    }
}
int main(){
    Find("abc","");
}