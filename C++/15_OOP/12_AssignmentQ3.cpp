#include<iostream>
using namespace std;
class Person{
public :
    string name;
    int age;
    Person(string n , int a){
        name = n;
         age =a ;
    }

};
class Student : public Person{
public :
    string StuId;
    Student(string name,int age,string StuId):Person(name,age){
        this->StuId = StuId;
    }
    void displayStudentInfo(){
        cout << "Name : " << name << endl;
        cout << "Age:"  << age << endl;
        cout <<  "Student Id : " << StuId << endl ;
    }
};
int main(){
    Student s1("Abhi" , 19 , "S12345");
    s1.displayStudentInfo();
}