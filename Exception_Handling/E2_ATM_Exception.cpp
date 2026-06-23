#include <iostream>
#include <stdexcept>
using namespace std;
class ATM{
    public:
    int Amount;
    int balance=20000;
    void getAmount();
};
void ATM:: getAmount(){
    cout<<"Enter the amount you want to add: ";
    cin>> Amount;
    try{
        if(Amount==0){
            throw(runtime_error("Cannot add"));
        }       balance=balance+Amount;
        cout<< balance;
    }
    catch(const std:: exception & e){
        cout<<e.what();
    }
}

int main()
{
    ATM A;
    A.getAmount();
    return 0;
}