#include<iostream>
using namespace std;
class ATM1{
    protected:
        int pin;
    public:
        ATM1(int pin){
            this->pin=pin;
        }
        ATM1(){
            cout<<"ATM1  constructor called";
        };
        void withdraw(){
            cout<<"withdraw string"<<endl;
            cout<<pin;
        }
};
class ATM2: public ATM1{
    public:
        ATM2(int p):ATM1(p)
        {
            cout<<"ATM2 Constructor called"<<endl;
        }
};
int main(){
    ATM2 A2(1122);
    A2.withdraw();
    return 0;
}
