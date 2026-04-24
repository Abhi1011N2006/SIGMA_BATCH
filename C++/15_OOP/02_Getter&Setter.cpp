#include<iostream>
using namespace std;
class student{ //CLASS : Student
    //properties or attribute
    string name;    //by default private
public :        //below this all attribute and method are public
    float cgpa;    

    //methods or function or 
    void getPercentage(){
        cout << (cgpa*10) << endl ;
    }

    //Setter
    void SetName(string nameval){
        name = nameval;
    }

    void SetCgpa(float val){
        cgpa = val ;
    }

    //Getter
    string GetName(){
        return name;
    }

    float GetCgpa(){
        return cgpa ;
    }


};
int main(){
    student s1; // OBJECT : s1

    s1.SetName("Abhi");
    s1.SetCgpa(9.5);

    cout << s1.GetName() << endl;
    cout << s1.GetCgpa() << endl;

}