#include<iostream>
using namespace std;
int main(){
    int day = 4;
    switch (day)
    {
    case 1:
        cout << "Monday" << endl;
        break;
    
    case 2 :
        cout << "tuesday" << endl;
        break;

    case 3:
        cout << "wednesday" << endl;
        break;

    case 4:
        cout << "thursday " << endl;
        break;

    case 5:
        cout << "friday" <<endl;
        break;

    case 6:
        cout << "saturday" << endl;
        break;

    default:
        cout << "Sunday" <<endl;
        break;
    }
}