#include<iostream>
using namespace std;
int main(){
    // Practice Question 1 : Printing pattern
    for (int i = 0; i < 4; i++)
    {
        cout << "* * * *"<<endl;
    }
    

    // Practice Question 2 : Printing number from N to 1
    int n ;
    cout << "Enter N : " ;
    cin >> n;


    for (int i = n; i > 0; i--)
    {
        cout << i <<"  " ; 
    }
    
}