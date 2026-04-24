#include<iostream>
using namespace std;
int main(){
    int n ;
    cout << "Enter num of Rows : " ;
    cin >> n;
    int last = 0;
    for(int i = 1 ; i < n;i++){
        for(int j = 1 ; j <= n-i;j++ ){
            cout << "  ";
        }
        cout << i <<" " ;

        for(int j = 1 ; j <= 2*(i-1)-1;j++ ){
            cout << "  ";
        }
        if(i!=1) cout << i <<" ";
       
        cout << endl;
        last = i;
    }
    last++;
    for(int i = 1 ; i <= 2*n-1;i++){
        cout << last <<" " ;
    }
    cout << endl ;

    for(int i = n-1 ; i > 0;i--){
        for(int j = 1 ; j <= n-i;j++ ){
            cout << "  ";
        }
        cout << i <<" " ;

        for(int j = 1 ; j <= 2*i-3;j++ ){
            cout << "  ";
        }
        if(i!=1) cout << i <<" ";
       
        cout << endl;
        last = i;
    }

}