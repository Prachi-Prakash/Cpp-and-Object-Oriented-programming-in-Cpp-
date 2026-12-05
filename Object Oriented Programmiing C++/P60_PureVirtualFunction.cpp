#include <iostream>
using namespace std;
class button{
    public:
    virtual void click()=0;
};
class color: public button{
    public:
    void click(){
        cout<<"coloris red"<<endl;
    }
};
class image: public button{
    public:
    void click(){
        cout<<"My image"<<endl;
    }
};
int main(){
    button*p;

    color c;
    p=&c;
    p->click();

    image i;
    p=&i;
    p->click();
    return 0;}