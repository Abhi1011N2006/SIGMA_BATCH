#include<iostream>
using namespace std;
void fun(int n ,int from ,int to ,int aux,int &count){
    if(n==0)return;
    fun(n-1,from ,aux ,to ,count);
    count++;
    fun(n-1,aux,to ,from,count);
}
int main(){
    int count = 0;
    int N=3;
    fun(N,1,3,2,count);
    cout << count ;
}