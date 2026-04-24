#include<iostream>
#include<cstring>
using namespace std;
int main(){
    string  st;
    getline(cin,st) ;
    char arr[] = {'a','e','i','o','u'};
    int count = 0;
    int n = st.length();
    int m = sizeof(arr);
    for(int i=0;i<n ; i++){
        for(int j = 0 ; j < m ; j++){
            if(st[i]==arr[j]){
                count++ ;
            }
        }
    }
    cout << count;
}