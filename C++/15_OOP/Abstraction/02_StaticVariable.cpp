#include<iostream>
using namespace std;
class example{
    public:
   static int count;
};
int example :: count = 0 ;
int main(){
    example eg1;
    cout << ++eg1.count << endl ;
    example eg2;
     cout << ++eg2.count << endl ;
    example eg3;
     cout << ++eg3.count << endl ;
}