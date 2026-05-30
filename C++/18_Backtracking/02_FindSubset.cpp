#include<iostream>
#include<string>
using namespace std;
void print(string str){
    for (char ch : str)
    {
        cout << ch << " ";
    }
    cout << endl ;
    
}
void Subset(string str,string currstr){
    if(str == ""){
        print(currstr);
        return ;
    }
    Subset(str.substr(1) , currstr + str[0] );
  ;
    Subset(str.substr(1) , currstr );

}
int main(){
    string str = "abc";
    string currstr = "";
    Subset(str,currstr) ; 
}