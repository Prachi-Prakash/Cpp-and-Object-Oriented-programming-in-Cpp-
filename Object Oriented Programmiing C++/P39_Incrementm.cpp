# include <iostream>
using namespace std;
class increment{
    int a;
    public:
    void display(void);
    increment(int x){
    a=x;
    a++;
    }
};
void increment:: display(){
    cout<<"The number after incrementation is: "<< a<<endl;
}
int main(){
    int m;
    cout<<"Enter number to increment: ";
    cin>> m;
    increment num1(m);
    num1.display();
    return 0;
}
