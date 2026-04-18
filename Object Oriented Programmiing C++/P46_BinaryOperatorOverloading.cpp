#include <iostream>
using namespace std;
class Test{
    int n;
public:
Test (int n){
    this->n=n;
}
Test(){};
Test operator+(Test&k);
void display();
};
void Test::display(){
    cout<<"value of n: "<<n<<endl;
}
Test Test::operator+(Test & k){
    Test temp;
    temp.n= n+k.n;
    return temp;}
    int main(){
        Test t1(10), t2(20), t3;
        t1.display();
        t2.display();
        t3=t1+t2;
        t3.display();
    }