#include<iostream>
#include<vector>
using namespace std;
class Heap{
    vector<int> vec;
    void humpify(int idx){
        if(idx >= vec.size()){
            return ;
        }
        int l = 2*idx+1 ;
        int r = 2*idx+2 ;
        int maxI = idx ;
       if(l < vec.size() && vec[l] > vec[maxI]){
         maxI = l ;
       }
       if(r < vec.size() && vec[r] > vec[maxI]){
        maxI = r ;
       }

       swap(vec[idx],vec[maxI]) ;
       
       if(maxI != idx){
        humpify(maxI) ;
       }
       

    }
public: 
    void push(int val){
        vec.push_back(val) ;
        int chiI = vec.size()-1 ;
        int parI = (chiI-1)/2 ;
        while(vec[parI] < vec[chiI]){
            swap(vec[chiI] , vec[parI]) ;
            chiI = parI ;
            parI = (chiI-1)/2;

        }
    }
    void pop(){
        swap(vec[0] , vec[vec.size()-1]) ;

        vec.pop_back() ;

        humpify(0) ;
    }
    int top(){
        return vec[0] ;
    }
    bool IsEmpty(){
        return vec.empty() ;
    }
    void print(){
        for(int i = 0 ;i <vec.size() ; i++){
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
    h.push(9) ;
    while(!h.IsEmpty()){
        cout << h.top() << endl ;
        h.pop() ;
    }

}