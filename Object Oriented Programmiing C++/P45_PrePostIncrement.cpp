#include <iostream>
using namespace std;
class Test{
    int a, b, c;
    public:
    Test(int a, int b, int c){
        this->a=a;
        this->b=b;
        this->c=c;
    }
    Test(){
        a=b=c=0;
    };
    Test operator++();
    Test operator++(int);
    void display();
};
Test Test:: operator++(){
    ++a;
    ++b;
    ++c;
    return *this;
}
Test Test::operator++(int){
    Test temp= *this;
    a++;
    b++;
    c++;
    return(temp);
}
void Test:: display(){
    cout<<"a="<<a<<" b="<<b<<" c="<<c<<endl;
}
int main(){
    Test T1(5,10,20);
    Test T2;
    T2=++T1;
    T1.display();
    T2.display();
    T2=T1++;
    T2.display();
    T1.display();
    return 0;
}
