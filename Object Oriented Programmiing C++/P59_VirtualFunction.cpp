#include <iostream>
using namespace std;
class base{
    public:
    virtual void display(){
        cout<<"Display of Base Class"<<endl;
    }};
class derived:public base{
    public:
    void display(){
        cout<<"Display of derived class"<<endl;
    }};
int main(){
    base *p;
    derived d;
    p= &d;
    p->display();
    return 0;}
