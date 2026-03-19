// #include<iostream>
// #include<math.h>
// using namespace std;
// int main(){
//     int num = 10111 , result = 0;
//     for (int i = 0; num > 0; i++)
//     {
//         int remainder = num % 10;
//         num /= 10;
//         result += remainder *  pow(2,i) ;
//     }
//     cout << result ;
    
// }


#include<iostream>
using namespace std;
int main(){
    int num = 10111 , result = 0 , pow= 1;
    for (int i = 0; num > 0; i++)
    {
        int remainder = num % 10;
        num /= 10;
        result += remainder *  pow ;
        pow *= 2;
    }
    cout << result ;
    
}