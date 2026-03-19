#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char str1[] = "abc" ;
    char str2[] = "xyz" ;
   
    // strcpy(str1 , str2) ;  //str2 copied into str1  no change in str2;
    // cout << str1 << endl ;
    
    // strcat(str1,str2) ;  // concate str1 and str2 and insert into str1 , str2 remain as is it ;
    // cout << str1 << endl ;

   cout <<  strcmp(str1,str2) << endl ;
            // 0 → if both strings are equal
            // Negative value → if str1 is less than str2
            // Positive value → if str1 is greater than str2
   return 0;
}