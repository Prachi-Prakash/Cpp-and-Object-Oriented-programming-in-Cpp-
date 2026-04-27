#include <iostream>
using namespace std;
class base{
    public:
       base(){
        cout<<"Contructor of Base class"<<endl;
       }
};
class derived: public base{
    public:
       derived(){
        cout<<"Constructor of derived"<<endl;
       }
};
int main(){
    derived obj;
    return 0;
}