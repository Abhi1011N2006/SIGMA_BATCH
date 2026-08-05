#include <iostream>
#include <algorithm>
#include <vector>
#include<stack>
using namespace std;
// SPACE COMPLEXITY : O(N) , TIME COMPLEXITY : O(N);
// int GiveTotalCount(string str)
// {
//     stack<char> s;
//     int i = 0;
//     int count = 0;
//     char top;
//     while (i < str.size())
//     {

//         if (s.empty())
//         {
//             s.push(str[i]);
//             top = str[i];
//             i++;
//             continue;
//         }
//         if (top == str[i])
//         {
//             s.push(str[i]);
//         }
//         else
//         {
//             s.pop();
//             if (s.empty())
//             {
//                 count++;
//             }
//         }
//         i++;
//     }
//     return count;
// }


//ANOTHER APPROACH
//TIME COMPLEXITY : O(N) , SPACE COMPLEXITY : O(1);
int GiveTotalCount(string str){
    int r = 0 , l = 0 , count=0 ;
    for(int i = 0 ; i < str.size() ; i++){
        if(str[i] == 'R')r++;
        else l++;

        if(r==l)count++ ;
    }
    return count ;
}
int main()
{
    string str = "RLRRLLRLRL";
    cout << GiveTotalCount(str);
}