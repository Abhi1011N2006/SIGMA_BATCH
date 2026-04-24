#include<iostream>
using namespace std;
class animal{
    public :
     void show(int n){
        cout << n << endl ;
     }
      void show(string s){
        cout << s << endl ;
     }
};

int main(){
    animal d1;
    d1.show(5);
    d1.show("Abhi") ;
}