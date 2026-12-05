#include <iostream>
using namespace std;
class ABC{
    public:
    float Area(float n)
    {
        return (n*n);
    }};
    int main(){
        ABC A;
        cout<<A.Area(5);
    }