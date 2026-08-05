#include<iostream>
#include<vector>
using namespace std ;
class Heap{
    vector<int> vec ;
public:
    void push( int val){
    vec.push_back(val) ;
    int chiI = vec.size() - 1;
    int parI =( chiI - 1 )/2 ;
    while(vec[chiI] > vec[parI]){
        swap(vec[chiI] , vec[parI]) ;
        chiI = parI ;
        parI = (chiI-1)/2 ;
    }
}
    
    int top(){
        return vec[0] ;
    }

    bool isEmpty(){
        return vec.empty() ;
    }
    
    void print(){
        for(int i = 0 ; i < vec.size() ; i++){
            cout << vec[i] << endl ;
            
        }
    }


};

int main(){
    Heap h ;
    h.push(8) ;
    h.push(4) ;
    h.push(5) ;
    h.push(1) ;
    h.push(2) ;
    h.print() ;
    cout << "*************************************************************" << endl ;
    h.push(9) ;
    h.print() ;
}