#include<iostream>
using namespace std;
int main(){
    // NOTE : ARRAY IS  LINEAR COLLECTION OF SAME TYPE OF ELEMENT 
    //        THAT ARE STORED TOGETHER IN CONTIGUOUS MEMORY LOCATION

    // DECLARING ARRAY INDEX
    int marks[50];

    // cout << marks[1] << endl; // Giving garbage value i.e 0

    //DECLARATION + INITIALIZATION 
    int roll[8] = {22,34,1,11,111,2,21,12};  //  1
    string name[] = {"Abhi" , "adi"} ; //  2       NOTE : No need to mention size of array 
    cout << roll[1] << endl;

    cout << "*******************************************" << endl;
    //Loop on Array to OUTPUT
    for(int i = 0; i < int(sizeof(roll)/ sizeof(int)) ; i++){
        cout << roll[i] << endl;
    }

    //Loop to take Input to save on Array
    for(int i = 0;i < int(sizeof(marks)/ sizeof(int)) ; i++){
        cin >> marks[i]  ;
    }
}