#include <iostream>
using namespace std;
float add(float a=0, float b=0, float c=0){
    float sum;
    sum= a+b+c;
    return sum;
}

int main() {
    int n;
    float x, y, z;

    xyz: cout << "How many numbers do you want to add (2 or 3)? ";
    cin >> n;

    if (n == 2) {
        cout << "Enter two numbers: ";
        cin >> x >> y;
        cout << "Sum = " << add(x, y) <<"\n";
    }
    else if (n == 3) {
        cout << "Enter three numbers: ";
        cin >> x >> y >> z;
        cout << "Sum = " << add(x, y, z) <<"\n";
    }
    else {
        cout << "Invalid input" <<"\n";
    }
    goto xyz;
    return 0;
}

