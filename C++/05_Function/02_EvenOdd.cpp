#include<iostream>
using namespace std;
bool IsEven(int num) {
    if(num%2==0)return true;

    return false;
    
}
int main(){
    int num = 70;
    bool result = IsEven(num);
    if (result)
    {
        cout << "Even" << endl;
    }
    else{
        cout << "Odd" << endl;
    }
    
}