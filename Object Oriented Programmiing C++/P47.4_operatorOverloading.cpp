#include <iostream>
using namespace std;
class test{
    int n;
    public:
    test(int n){
        this->n=n;
    }
    test(){
        n=0;
    };
    test operator+(int x);
    void display();
};
void test::display(){
    cout<<"value of n: "<<n<<endl;
}
test test::operator+(int x){
    test temp;
    temp.n=this->n+x;
    return temp;
}
int main(){
    test t1(10);
    test t2;
    t1.display();
    t2=t1+10;
    t2.display();
    return 0;
}