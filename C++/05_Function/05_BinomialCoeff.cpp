#include<iostream>
using namespace std;
int factorial(int num){
    int result = 1;
    for (int i = 1; i <= num; i++)
    {
        result *= i;
    }
    return result;
    
}
int main(){
    int TotalChoices = 4 , MustChoice = 2;
    int n = factorial(TotalChoices);
    int r = factorial(MustChoice);
    int n_r = factorial(TotalChoices - MustChoice);
    int binamial_coeficiant = n / (r * n_r) ;
    cout << binamial_coeficiant << endl;
}