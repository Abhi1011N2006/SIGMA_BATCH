#include<iostream>
using namespace std;
class car{
public :
    string name;
    string color;
    int *milage ;

    car(string name ,string color){
        this->name = name;
        this->color =color;
        milage = new int;
        *milage = 12;
    }

    //Custom copy Constructor
    car(car &original){
        cout << "Copying" << endl ;
        name = original.name;
        color = original.color;
        milage = new int ;
        *milage = *original.milage ;
    }
    ~car(){  //Desructor
        cout << "Deleting  object" << endl;
        if(milage != NULL){
            delete milage;
            milage = NULL ;
        }
    }

};
int main(){
    car c1("BMW" , "red");
    car c2(c1) ;
    cout << c2.name << endl;
    cout << c2.color << endl;
    cout << *c2.milage << endl ;
    // *c2.milage = 10;
    // cout << *c1.milage ;

}