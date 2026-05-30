#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int countSpan(stack<int> s,int curr){
    int count = 0 ;
    while(!s.empty()){
        if(s.top() <= curr){
            count++ ;
            s.pop() ;
        }
        else{
            return count;
        }
        
    }
    if(count!=0)return count;
    return 1;
}
int main(){
    stack<int> s;
    vector<int> vec ;
    int arr[] ={100,80,60,70,60,85,100};
    for (int i = 0 ; i < sizeof(arr)/sizeof(int) ; i++){
        s.push(arr[i]);
        int span = countSpan(s,arr[i]);
        vec.push_back(span);
    }
    for (int i : vec)
    {
        cout << i << "  " ;
    }
    
    
}