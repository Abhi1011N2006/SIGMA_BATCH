#include<iostream>
using namespace std;
int main(){
    int num1,num2;
    cout << "Enter the first number:" <<endl;
    cin >> num1 ;
     cout << "Enter the secont number:" <<endl;
    cin >> num2 ;

    char oper;
    cout << "Enter your Operator : " << endl;
    cin >> oper;

    // switch (oper)
    // {
    // case '+' :
    //     cout << num1 << "+" << num2 << "=" << num1+num2  << endl; 
    //     break;
    
    //  case '-' :
    //     cout << num1 << "-" << num2 << "=" << num1-num2  << endl; 
    //     break;
    
    //  case '*' :
    //     cout << num1 << "*" << num2 << "=" << num1*num2  << endl; 
    //     break;

    //  case '/' :
    //     cout << num1 << "/" << num2 << "=" << num1/num2  << endl; 
    //     break;

    // default:
    // cout << " invalid operation" << endl;
    //     break;
    // }



    if (oper == '+')
    {
        cout << num1 << "+" << num2 << "=" << num1+num2  << endl; 
    }
   else if (oper == '-')
   {
        cout << num1 << "-" << num2 << "=" << num1-num2  << endl; 
   }
   else if (oper == '*')
   {
        cout << num1 << "*" << num2 << "=" << num1*num2  << endl; 
   
   }
   else if(oper == '/')
   {
        cout << num1 << "/" << num2 << "=" << num1/num2  << endl; 

   }
   else{
    cout << "invalid input" <<endl;
   }
   
    return 0;
} 