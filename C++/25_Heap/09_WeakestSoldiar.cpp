#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class row{
public :
    int count ;
    int idx ;
    row(int court , int idx){
        this->count = court ;
        this->idx = idx ;
    }
    bool operator <(const row &obj)const{
        if(this->count == obj.count){
            return this->idx > obj.idx ;
        }
        return this->count > obj.count ;
    }
};
void WeakestSold(vector<vector<int>> &matrix , int k){
    vector<row> rows ;
    for(int i = 0 ; i<matrix.size() ; i++){
        int count = 0;
        for(int j = 0 ; j < matrix[0].size() && matrix[i][j] == 1 ; j++ ){
            count++ ;
        }
        rows.push_back(row(count , i)) ;
    }
    priority_queue<row> pq(rows.begin() , rows.end()) ;

    for(int i = 0 ; i < k ;i++){
        cout << pq.top().count << ":" <<  pq.top().idx << endl ;
        pq.pop() ;
    }
}
int main(){
    vector<vector<int>> vec = {{1,0,0,0},
                                {1,1,1,1},
                                {1,0,0,0},
                                {1,0,0,0}} ;
    WeakestSold(vec , 2) ;
    
}