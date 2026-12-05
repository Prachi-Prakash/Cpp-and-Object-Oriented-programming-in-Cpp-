#include <iostream>
using namespace std;
class test{
    int a;
    public:
    test(int a){
        this->a=a;
    }
    void getvalue(void);
};
void test::getvalue(void){
    cout<<a <<":)";
}
int main(){
    int x;
    cout<<"Enter a value";
    cin>> x;
    test obj(x);
    obj.getvalue();
    return 0;
}
