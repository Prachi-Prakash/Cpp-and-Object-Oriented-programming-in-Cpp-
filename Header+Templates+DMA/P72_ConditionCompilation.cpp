#include <iostream>
using namespace std;
#define VALUE 5
int main()
{
#if VALUE > 5
    cout << "Greater";
#elif VALUE == 5
    cout << "Equal";
#else
    cout << "Smaller";
#endif

    return 0;
}