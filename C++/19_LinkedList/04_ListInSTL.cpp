#include<iostream>
#include<list>
#include<iterator>
using namespace std;
void display(list<int> l){
    list<int> :: iterator itr ;
    for(itr = l.begin();itr!=l.end();itr++){
        cout << *(itr) << "->" ;
    }
    cout << "NULL" << endl ;
}

int main(){
    list<int> l;
    l.push_front(2);
    l.push_front(1);
    l.push_back(3);
    l.push_back(4);
     display(l);
     cout << l.size() << endl;
     cout << l.front() << endl;
     cout << l.back() << endl ;
     l.pop_back();
     display(l) ;


}