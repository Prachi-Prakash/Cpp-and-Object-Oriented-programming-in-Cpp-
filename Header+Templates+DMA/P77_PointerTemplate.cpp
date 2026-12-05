#include <iostream>
using namespace std;
template <class T>
void swapnum(T *a, T *b)
{
    T temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int x = 10, y = 20;
    swapnum(&x,&y);
    cout << x << " " << y;
    return 0;
}