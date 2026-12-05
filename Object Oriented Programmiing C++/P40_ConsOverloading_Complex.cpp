#include <iostream>
using namespace std;
class complex{
    int a;
    int b;
    public:
        complex(){
            a=0;
            b=0;
        }
        complex(int x){
            a=x;
            b=0;
        }
        complex(int x, int y){
            a=x;
            b=y;
        }
        void display();

};
void complex::display(){
    cout<<a<<" + "<<b<<"i"<<endl;
}
int main(){
    int r, i;
    cout<<"Enter the real number: ";
    cin>> r;
    cout<<"Enter the imaginary number: ";
    cin>>i;
    complex num1;
    complex num2(r);
    complex num3(r,i);
    num1.display();
    num2.display();
    num3.display();
}