#include<iostream>
#include<string>
using namespace std;
int main(){
    string str = "Hello World  sdf World" ;
    cout << str.length() << endl ; // return the length of string

    cout << str.at(4) << endl;    // same as str[4] ;

    cout << str.substr(0 , 5) <<endl; //syntax : str.substr(startidx , size) ;

    cout<< str.find("World") << endl ; //return the index of first occurance in 'str' string
                                        //str.find("word" , limit);

    cout << str.find("World" , 12);
}