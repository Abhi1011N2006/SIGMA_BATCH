#include<iostream>
using namespace std;
class example{
public :
    example(){
        cout << "Created \n" << endl;
    }
    ~example(){
        cout << "Deleted \n" << endl ;
    }
};
int main(){
    int a =0 ;
    if(a==0){
        static example eg1;  //this eg1 object is not deleted even if the scope of if statement is end it still
                            // remain in memory it deleted when program are going to end
    }
    cout << "Middle statement....\n" << endl; 
}