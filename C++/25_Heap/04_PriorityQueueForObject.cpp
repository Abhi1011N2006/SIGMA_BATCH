#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class student{
public :
    string name ;
    int marks ;
    student(string name , int marks){
        this->name = name ;
        this->marks = marks ;
    }
    bool operator< (const student &temp)const{
        return this->marks > temp.marks ;
    }
};
int main(){
    priority_queue<student> p ;
    p.push(student("abhi" , 98));
    p.push(student("adi",100));
    p.push(student("sans",91));

    while(!p.empty()){
        cout << p.top().name << ":" << p.top().marks <<endl;
        p.pop() ;
    }
    
}