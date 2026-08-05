#include<iostream>
#include<vector>
#include<map>
using namespace std ;
int main(){
    map<int,string> m ; //Creating a map

    m[101] = "Abhi" ;
    m[120] = "Rahul" ;
    m[115] = "sarthak" ;

    cout << m[101] << endl ; // Abhi
    cout << m[100] << endl ; // cannot return anything 

    cout << m.count(101) << endl ; // SYNTAX : 
                                   //       mappName.count(key) ; -> Return 1  if key present else 0 

    cout << m.count(100) << endl ; // return 0 ;

    for(auto it : m){
        cout << "Key : " << it.first << "  ,  " << it.second << endl ;
    }
}