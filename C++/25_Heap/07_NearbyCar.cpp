#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class car{
public :
    int idx ;
    int disSqr ;
    car(int idx , int dis){
        this->idx = idx ;
        disSqr = dis ;
    }
    bool operator < (const car &obj1 ) const{
        return this->disSqr > obj1.disSqr ;
    }
};
void GiveCar(vector<pair<int,int>> vec , int k){
    vector<car> cars;

    for(int i = 0 ; i < vec.size() ;i++){
        int disSqr = (vec[i].first * vec[i].first) + (vec[i].second * vec[i].second) ;
        int idx = i ;
        cars.push_back(car(idx , disSqr)) ;
    }

    priority_queue<car> pq(cars.begin() , cars.end()) ;

    for(int i = 0 ; i < k ; i++){
        cout << pq.top().idx << ":" << pq.top().disSqr << endl ;
        pq.pop() ;

    }
}
int main(){
    vector<pair<int,int>> vec ;
    vec.push_back(make_pair(3,3));
    vec.push_back(make_pair(5,-1)) ;
    vec.push_back(make_pair(4,2)) ;

    GiveCar(vec , 2) ;
}