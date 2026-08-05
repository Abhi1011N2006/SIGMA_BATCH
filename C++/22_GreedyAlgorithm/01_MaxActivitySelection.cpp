#include<iostream>
#include<vector>
using namespace std;
int MaxActivity(vector<int> &str , vector<int> &end){
    int counter = 1 ;
    int currEnd = end[0] ;
    for(int i = 1 ; i < str.size() ;i++){
        if(str[i] >= currEnd){
            counter++;
            currEnd = end[i] ;
        }

    }
    return counter ;
}
int main(){
    vector<int> str = {1,3,0,5,8,5} ;
    vector<int> end = {2,4,6,7,9,9} ;
    cout << MaxActivity(str , end) ;
}