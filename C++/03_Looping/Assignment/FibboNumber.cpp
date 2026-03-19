#include<iostream>
using namespace std;
int main(){
    int n1=0 , n2 =1;
    
    int n ;
    cout << "Enter the Range :" ;
    cin >> n;

    cout << n1 << " , " << n2 << " , ";

    for (int i = 2; i < n; i++)
    {
        int n3  = n1 + n2;
        cout << n3 << " , ";
        n1 = n2; 
        n2 = n3;
        
    }
    
}