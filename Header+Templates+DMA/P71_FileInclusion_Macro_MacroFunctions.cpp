#include <iostream>
using namespace std;
#define PI 3.14
#define SQUARE(x) x*x
#define ADD(a,b) ((a)+(b))
#define DISPLAY() \
cout << "Hello" << endl; \
cout << "Welcome";
int main()
{
    cout << PI<<endl;
    cout << SQUARE(5)<<endl;
    cout << ADD(10,20)<<endl;
    DISPLAY();
}