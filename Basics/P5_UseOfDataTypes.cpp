#include <iostream>
using namespace std;
int main(){
    int a=1;
    float b=2.5;
    char c;
    double d=6;
    int e= 14.66;
    cout<< "1. Integer value and its size is:"<<"\n"<<a<<"\n"<<sizeof(a)<<"\n";
    cout<< "2. Float value and its size is:"<<"\n"<<b<<"\n"<<sizeof(b)<<"\n";
    cout<< "3. Char value and its size is:"<<"\n"<<"c"<<"\n"<<sizeof(c)<<"\n";
    cout<< "4. Double and its size is:"<<"\n"<<d<<"\n"<<sizeof(d)<<"\n";
    cout<< "5. Implicit conversion and its size: "<<"\n"<<e<<"\n"<<sizeof(e)<<"\n";
    return 0;
}