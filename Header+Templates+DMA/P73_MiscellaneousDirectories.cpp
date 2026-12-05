#include <iostream>
using namespace std;
#define NUM 100
#undef NUM
int main()
{
#ifdef NUM
    cout << NUM;
#else
    cout << "NUM is undefined";
#endif

    return 0;
}