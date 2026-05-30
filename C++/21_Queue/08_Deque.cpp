#include<iostream>
#include<deque>
using namespace std;

// Deque is data structure which allowed push and pop from both side back as well as front  
// Function : 
//     push_back();
//     push_front();
//     pop_back();
//     pop_front();
//     front();
//     back() ;

int main(){
    deque<int> de;
    de.push_front(2);
    de.push_front(1);

    de.push_back(3);
    de.push_back(4) ;

    de.pop_front() ;
    de.pop_back() ;

    cout << de.front() <<"  " ;
    cout << de.back() ;

}