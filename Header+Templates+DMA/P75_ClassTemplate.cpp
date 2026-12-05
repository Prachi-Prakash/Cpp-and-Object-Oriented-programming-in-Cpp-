#include <iostream>
using namespace std;
template <class T>
class Test
{
    T num;
public:
    Test(T n)
    {
        num = n;
    }
    void display()
    {
        cout << num;
    }
};
int main()
{
    Test<int> obj1(10);
    Test<float> obj2(5.5);
    obj1.display();
    cout << endl;
    obj2.display();
    return 0;
}