#include<iostream>
using namespace std;
class User
{
    int id;
    string password;
public :
    string username ;
    User(int id){
        this->id = id ;
    }

    //Setter for Password
    void SetPass(string pass){
        password = pass ;
    }
    string GetPass(){
        return password ;
    }

};


int main(){
    User u1(101) ;
    u1.SetPass("abhi123");
    cout<<u1.GetPass() <<endl ;

}