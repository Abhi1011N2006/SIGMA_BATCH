#include<iostream>
using namespace std;
class student{ //CLASS : Student
    //properties or attribute
    string name;    //by default private
public :        //below this all attribute and method are public
    float cgpa; 
    student(string name , float cgpa){
        cout << "Constructer is called" << endl ;
        this->name =  name ;
        this->cgpa = cgpa;
    }   

    //methods or function or 
    void GetValue(){
        cout << "name :" <<name  << endl ;
        cout << "CGPA :" <<cgpa  << endl ;
    }
};
int main(){
    student s1("abhi" , 9.5); // OBJECT : s1
    s1.GetValue();

}