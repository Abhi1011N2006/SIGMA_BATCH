#include<iostream>
using namespace std;
int GetFactorial(int num){
    int result = 1;

    for (int i = num; i  > 0; i--)
    {
        result *= i;
    }
    cout << result << endl;
    return result;
    

}
int main(){
    int num = 5;
    GetFactorial(1);
GetFactorial(2);
GetFactorial(3);
    GetFactorial(4);
     GetFactorial(num);

    
}