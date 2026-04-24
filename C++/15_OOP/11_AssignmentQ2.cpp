#include<iostream>
using namespace std;
class BankAcc{
    int AccNum;
    int balance;
public:
BankAcc(int num , int b){
    AccNum = num;
    balance = b;
}
    void diposit(int amnt){
        balance += amnt;
        cout << "Succesfully diposited..." ;
        getBalance();
    }
    void withdraw(int amnt){
        if(balance >= amnt){
            balance -= amnt;
            cout << "Sucessfully withdraw...";
            getBalance();
        }
        else{
            cout << "Insufficient Balance...";
        }
    }
    void getBalance(){
        cout << "Balance : " << balance << endl;
    }
};
int main(){
    BankAcc B1(11111,10000);
    B1.getBalance();
    B1.diposit(500);
    B1.withdraw(1000);
    B1.getBalance();
    BankAcc B2(22222,20000);

}