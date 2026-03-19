#include<iostream>
using namespace std;
int main(){
    char alpha = 'A' ;
    int n = 9;
    for (int i = 1 ; i <= n ; i++)
    {
        for (char j= 1; j <= i; j++ , alpha++)
        {
            cout << alpha  << " ";
        }
        cout << endl ;
        
    }
    
}