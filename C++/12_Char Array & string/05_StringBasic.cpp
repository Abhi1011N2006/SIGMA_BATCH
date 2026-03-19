#include<iostream>
#include<string>
using namespace std;
int main(){
    string str3="Abhi" ; /*string :- 1] separate data type in c++ 
                                     2] Dynamic allocation
                                     3] it save element in continuous manner as in array
                                     4] support normal operator (+ : for concanitation,,==,<,>)
                                     5] str3.length() :- written length
                                     6] require getline funtion for whole sentenve input 
                                            syntax :- getline(cin , str3, '.') 
                                     7] we can use loop for print string */

                                    
    string str ;
    // cin >> str ;//cannot take input after whitespace;
    
    getline(cin,str,'*') ;// last parameter of delimiter which stop by taking input
    cout << str ;
    cout << str[0] << str[1] ;  //this is also allowed
}