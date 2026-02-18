#include<iostream>
using namespace std;
int main(){
    int n = 5;
    // OUTER LOOP : Number of rows
    // INEER LOOP : Number of columns

    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << i <<"  " ;
        }
        cout << endl;
        
    }
    

}