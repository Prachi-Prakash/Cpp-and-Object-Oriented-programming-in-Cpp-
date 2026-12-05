#include <iostream>
#include <stdexcept>
using namespace std;
int main()
{
    int a = 10, b = 0;
    try{
        if(b == 0){
            throw(runtime_error("cannot divide by zero"));
        }
        cout << a/b;
    }
    catch(const std:: exception & e){
        cout << e.what();
    }
    return 0;
}