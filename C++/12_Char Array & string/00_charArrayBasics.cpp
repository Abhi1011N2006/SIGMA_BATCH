#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char arr[] = {'c','o','d','e','\0'};
    // \0 =>NULL Charaacter : indicate that the end of char array
    
    cout << arr << endl ;  //unlike int array arr pointer pointing to 
                //first element but in char array arr point to whole character in array in single frame
    
// when we declare char arr using string literals their is not declare any null character in end
  // But in memory null character is taking place in memory 
    char arr1[6] = "ACode" ;
    cout << arr1 << endl ;
    cout << strlen(arr1) <<endl ;  // give length of string but exclude null character 


    //INPUT OF CHARACTER ARRAY

    char sentence[50];

    // cin >> sentence ; //it ignore the whitespace ,when it occur it terminate input
    //SYNTAX : cin.getline(arrName , size , delimiter) ;
    // delimiter means the character which can terminate the input taking


    cin.getline(sentence , 50 ,'*' );
    cout << sentence << endl;
    cout << strlen(sentence) << endl;
}