#include<iostream>
using namespace std;
// NOTE : WHEN ARRAY PASS TO OTHER FUNTION IT ALWAYS PASS BY REFERENCE

void change(int arr[]){
    arr[1] = 1000;
}

int main(){
    int arr[]= {1,2,3,4};
    cout << *arr << endl;

    change(arr);
    cout << arr[1];
 }